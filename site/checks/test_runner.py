"""Regression tests for the verifier itself. No network access or compiler needed."""

import io
import sys
from contextlib import redirect_stdout
from pathlib import Path
from unittest import TestCase
from unittest.mock import patch

from checks import runner
from verify import from_sources, status


class VerifierTests(TestCase):
    @classmethod
    def setUpClass(cls):
        cls.code = from_sources()
        cls.tests = runner.discover(cls.code)

    def test_shards_are_a_partition_by_problem(self):
        suite = [t for t in self.tests if t.kind == "library"]
        groups = [runner.shard(suite, i, 4) for i in range(1, 5)]
        self.assertCountEqual([t.label for part in groups for t in part], [t.label for t in suite])
        self.assertEqual(
            sum(len({t.problem for t in part}) for part in groups), len({t.problem for t in suite})
        )
        with self.assertRaises(ValueError):
            runner.shard(suite, 0, 4)

    def test_no_orphan_problem_generators(self):
        folder = runner.BASE / "problem"
        actual = {path.stem for path in folder.glob("*-*.py")}
        self.assertEqual(actual, {t.problem for t in self.tests if t.kind == "problem"})

    def test_problem_map_covers_fragments(self):
        linked = set()
        for task in self.tests:
            if task.kind == "problem":
                self.assertRegex(task.body.splitlines()[0], r"^// .+ https://\S+$", task.label)
            if task.kind in ("problem", "library"):
                linked.update(task.keys)
        self.assertEqual(linked, set(self.code) - {"template"})

    def test_optimization_is_scoped_to_the_problem(self):
        task = next(t for t in self.tests if t.kind == "problem" and "pragma" in t.keys)
        source = runner.program(self.code, task)
        start = source.index("\nXCPC_GCC_PUSH_O3\n")
        end = source.index("\nXCPC_GCC_POP_OPTIONS\n")
        self.assertIn("void solve()", source[start:end])
        self.assertLess(end, source.index("int main()"))

    def test_permutation_judge_accepts_only_valid_inversions(self):
        task = next(t for t in self.tests if t.label == "problem/cses-2214")
        for data, judge in runner.cases(task, 42, False):
            if data.split() == ["5", "5"]:
                self.assertTrue(judge("5 1 2 4 3\n"))
                self.assertTrue(judge("3 4 1 5 2\n"))
                self.assertFalse(judge("2 5 3 4 1\n"))
                self.assertFalse(judge("5 1 2 4 4\n"))
                self.assertFalse(judge("5 1 2 4 3 0\n"))
                return
        self.fail("missing n=5, k=5 fixture")

    def test_empty_generator_and_wrong_answer_fail(self):
        task = runner.Test("problem", "toy", [], "")
        # Let the Python interpreter stand in for a compiled program.
        with patch.object(runner, "cases", return_value=[]):
            with self.assertRaisesRegex(ValueError, "no cases"):
                runner.check_output(Path(sys.executable), task, 42, False, 10)
        with patch.object(runner, "cases", return_value=[("print(7)\n", "8\n")]):
            with self.assertRaisesRegex(RuntimeError, "seed=42 case=1"):
                runner.check_output(Path(sys.executable), task, 42, False, 10)

    def test_special_judge_accepts_only_valid_answers(self):
        task = runner.Test("problem", "toy", [], "")

        def valid(text):
            return sorted(map(int, text.split())) == [1, 2]

        with patch.object(runner, "cases", return_value=[("print(2,1)\n", valid)]):
            self.assertEqual(runner.check_output(Path(sys.executable), task, 42, False, 10), 1)
        for data in ["print(1,1)", "print('invalid')", "print(1,2,3)"]:
            with patch.object(runner, "cases", return_value=[(data, valid)]):
                with self.assertRaisesRegex(RuntimeError, "seed=42 case=1"):
                    runner.check_output(Path(sys.executable), task, 42, False, 10)

    def test_select_one_case_by_number(self):
        task = runner.Test("problem", "toy", [], "")
        data = [("print(1)", "wrong\n"), ("print(2)", "2\n"), ("print(3)", "wrong\n")]
        exe = Path(sys.executable)
        with patch.object(runner, "cases", return_value=data):
            self.assertEqual(runner.check_output(exe, task, 9, False, 10, only=2), 1)
            with self.assertRaisesRegex(ValueError, "no case 4"):
                runner.check_output(exe, task, 9, False, 10, only=4)
            with self.assertRaisesRegex(RuntimeError, "seed=9 case=3"):
                runner.check_output(exe, task, 9, False, 10, only=3)

    def test_generators_are_repeatable(self):
        for label in ("problem/luogu-P3367", "problem/aoj-ALDS1_13_B", "extra/wide-values"):
            task = next(t for t in self.tests if t.label == label)
            first = list(runner.cases(task, 42, False))
            self.assertTrue(first)
            self.assertEqual(first, list(runner.cases(task, 42, False)))
            self.assertNotEqual(first, list(runner.cases(task, 43, False)))

    def test_fingerprints_follow_the_program(self):
        task = next(t for t in self.tests if t.label == "library/unionfind")
        original = runner.fingerprints(self.code, [task])
        for key in ["template", "dsu", "fenwick"]:
            changed = {**self.code, key: self.code[key] + "\n// changed\n"}
            self.assertEqual(original == runner.fingerprints(changed, [task]), key == "fenwick")
        other = runner.Test(task.kind, task.name, task.keys, task.body + "\n// changed\n")
        self.assertNotEqual(original, runner.fingerprints(self.code, [other]))

    def test_only_matching_completed_checks_pass(self):
        label = "library/unionfind"
        row = dict(test=label, standard="20", passed=True, cases=18)
        report = dict(settings={}, fingerprints={label: "old"}, results=[row])

        def inspect(digest="old", std="20", **settings):
            text = io.StringIO()
            with redirect_stdout(text):
                result = status(report, {label: digest}, [std], settings, False)
            return result, text.getvalue().strip()

        self.assertEqual(inspect(), (0, "passed=1"))
        self.assertIn("stale", inspect("new")[1])
        self.assertIn("stale", inspect("old", debug_stl=True)[1])
        self.assertIn("unverified", inspect(std="17")[1])
        report["settings"]["case"] = "example_00.in"
        self.assertIn("stale", inspect()[1])
        report["settings"].clear()
        row["cases"] = 0
        self.assertIn("failed", inspect()[1])
        row.update(passed=False, cases=4)
        self.assertIn("failed", inspect()[1])
