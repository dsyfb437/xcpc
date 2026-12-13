"""Compile tests against the same fragments a contestant can copy."""

import gzip
import json
import os
import re
import subprocess
import time
from concurrent.futures import ThreadPoolExecutor
from dataclasses import dataclass
from functools import lru_cache
from hashlib import sha256
from importlib.util import module_from_spec, spec_from_file_location
from pathlib import Path
from tempfile import TemporaryDirectory

from programs import PLACEHOLDER, combine

from . import library_checker

BASE = Path(__file__).resolve().parent
SUITES = ("basic", "extra", "problem", "library", "stress")
LOCAL = SUITES[:3]
# These are aliases or preprocessor directives. gcov attributes their use to
# the caller or to libstdc++, not to the fragment that declares the name.
DECLARATIONS = {"template", "pbds", "gp-hash-table", "pragma"}


@dataclass
class Test:
    kind: str
    name: str
    keys: list[str]
    body: str

    @property
    def label(self):
        return f"{self.kind}/{self.name}"

    @property
    def problem(self):
        return self.name.split("+", 1)[0]

    @property
    def generator(self):
        return BASE / self.kind / (self.problem + ".py")


def discover(code):
    tests = []
    for kind in SUITES:
        folder = BASE if kind == "basic" else BASE / kind
        for path in sorted(folder.glob("*.cpp")):
            header, body = path.read_text(encoding="utf-8").split("\n", 1)
            keys = header.removeprefix("// ").split()
            if not header.startswith("// ") or not keys or len(keys) != len(set(keys)):
                raise ValueError(f"Bad template list in {path}")
            if unknown := set(keys) - code.keys():
                raise ValueError(f"Unknown templates {unknown} in {path}")
            if kind in ("basic", "extra", "stress") and not re.search(r"\bassert\s*\(", body):
                raise ValueError(f"No assertions in {path}")
            if not body.strip() or re.search(r"\bint main\s*\(", body):
                raise ValueError(f"Expected the body of solve() in {path}")
            test = Test(kind, path.stem, keys, body)
            if kind == "problem" and not test.generator.is_file():
                raise ValueError(f"Missing problem generator for {path}")
            tests.append(test)
    for kind in ("basic", "extra"):
        seen = {key for test in tests if test.kind == kind for key in test.keys}
        if missing := code.keys() - seen - {"template"}:
            raise ValueError(f"No {kind} check for {sorted(missing)}")
    if not any(t.kind == "basic" and t.keys == ["template"] for t in tests):
        raise ValueError("Missing single/multi-case entry test")
    return tests


def shard(tests, part, count):
    # Split by problem, not adapter. Variants share the generator, data and checker.
    names = sorted({test.problem for test in tests})
    if not 1 <= part <= count <= len(names):
        raise ValueError(f"Expected 1 <= part <= count <= {len(names)}")
    selected = set(names[part - 1 :: count])
    return [test for test in tests if test.problem in selected]


def program(code, test):
    if test.kind == "combined":
        return combine(code, code).replace(
            PLACEHOLDER,
            """void solve() {
    int n;
    ll x;
    assert(in.read(n) && in.read(x));
    DSU d(n);
    assert(d.cnt == n);
    if (n > 1) assert(d.unite(1, n));
    out.write(x);
}""",
        )
    prelude = '#ifdef NDEBUG\n#error "Template tests require assertions"\n#endif\n'
    if "pragma" in test.keys and test.kind in ("basic", "extra"):
        prelude += """
XCPC_GCC_PUSH_O3
int optimized_sum(int n) {
    int s = 0;
    for (int i = 0; i <= n; ++i) s += i;
    return s;
}
XCPC_GCC_POP_OPTIONS
"""
    if test.kind in ("basic", "extra", "stress"):
        rng = "test_rng" if "random" in test.keys else "rng"
        prelude += f"""
mt19937 {rng}(strtoul(getenv("CASE_SEED"), nullptr, 10));
int pick(int a, int b) {{ return uniform_int_distribution<int>(a, b)({rng}); }}
"""
    path = test.name if test.kind == "basic" else test.label
    body = f'#line 2 "checks/{path}.cpp"\n{test.body}\n'
    if test.kind == "problem":
        # Malformed input must fail even when the resulting output happens to match.
        body = (
            "cin.exceptions(ios::badbit | ios::failbit);\n"
            "[&]() {\n" + body + "}();\n"
            "if (!cin.eof()) cin >> ws;\n"
            'assert(cin.eof() && "unconsumed problem input");\n'
        )
    solve = prelude + "void solve() {\n" + body + "}\n"
    if "pragma" in test.keys and test.kind == "problem":
        solve = "XCPC_GCC_PUSH_O3\n" + solve + "XCPC_GCC_POP_OPTIONS\n"
    return combine(code, test.keys).replace(PLACEHOLDER, solve)


def fingerprints(code, tests):
    # A report records the actual test program, not merely a catalog checksum.
    # Include shared harness code, generator inputs and the pinned judge revision.
    @lru_cache(None)
    def digest(path):
        return sha256(path.read_text(encoding="utf-8").encode()).digest()

    common = [BASE / "runner.py", BASE.parent / "verify.py", BASE.parent / "programs.py"]
    result = {}
    for test in tests:
        files = common.copy()
        if test.kind == "library":
            files.append(BASE / "library_checker.py")
            files.extend(
                BASE / "library" / name
                for name in re.findall(r'^#include "([^"]+)"', test.body, re.M)
            )
        if test.kind == "problem":
            files.append(BASE / "problem/__init__.py")
            imports = re.findall(
                r"^from checks\.problem\.(\w+) import ",
                test.generator.read_text(encoding="utf-8"),
                re.M,
            )
            files.extend(BASE / "problem" / (module + ".py") for module in imports)
        if test.kind == "stress" and test.generator.is_file():
            files.append(BASE.parent / "uv.lock")
        if test.generator.is_file():
            files.append(test.generator)
        hasher = sha256(program(code, test).encode())
        for path in files:
            hasher.update(digest(path))
        result[test.label] = hasher.hexdigest()
    return result


def cases(test, seed, multi):
    if test.kind == "combined":
        values = ["-9223372036854775808", "0", "9223372036854775807"]
        yield (
            "3\n" + "\n".join(f"{i + 1} {v}" for i, v in enumerate(values)),
            "\n".join(values) + "\n",
        )
    elif test.keys == ["template"]:
        yield ("3\n-2 0 10\n", "4\n0\n100\n") if multi else ("17\n", "289\n")
    else:
        generator = test.generator
        if generator.is_file():
            # Load each adapter's generator without changing sys.argv in other threads.
            spec = spec_from_file_location(test.label, generator)
            module = module_from_spec(spec)
            spec.loader.exec_module(module)
            data = module.generate(seed)
            if test.kind == "problem":
                yield from data
            else:
                yield data, ""
        else:
            yield "", ""


def check_output(exe, test, seed, multi, timeout, only=None):
    count = 0
    for count, (data, expected) in enumerate(cases(test, seed, multi), start=1):
        if only is not None and count != only:
            continue
        try:
            result = subprocess.run(
                [exe],
                input=data,
                cwd=exe.parent,
                capture_output=True,
                text=True,
                env={**os.environ, "CASE_SEED": str(seed)},
                timeout=timeout,
            )
        except subprocess.TimeoutExpired as error:
            raise RuntimeError(
                f"seed={seed} case={count} multi={multi} timeout={timeout}s\ninput: {data[:600]!r}"
            ) from error
        if callable(expected):
            try:
                accepted = not result.returncode and expected(result.stdout) is True
            except (ValueError, IndexError):
                accepted = False
            expected = expected.__name__
        else:
            accepted = result.stdout == expected
        if result.returncode or not accepted:
            raise RuntimeError(
                f"seed={seed} case={count} multi={multi} exit={result.returncode}\n"
                f"{result.stderr[-2400:]}\ninput: {data[:600]!r}\n"
                f"expected: {expected[:350]!r}\nactual: {result.stdout[:350]!r}"
            )
        if only is not None:
            return 1
    if only is not None:
        raise ValueError(f"{test.label}: no case {only} for seed={seed}")
    if not count:
        raise ValueError(f"{test.label} generated no cases")
    return count


def coverage(work):
    subprocess.run(
        ["gcov", "-j", "unit.cpp"], cwd=work, stdout=subprocess.DEVNULL, check=True, timeout=60
    )
    with gzip.open(work / "unit.gcov.json.gz") as f:
        files = json.load(f)["files"]
    return {
        Path(file["file"]).stem: [[row["line_number"], row["count"]] for row in file["lines"]]
        for file in files
        if file["file"].endswith(".inc")
    }


def compiler(temp, standard, options):
    flags = [
        os.getenv("CXX", "g++"),
        "-std=gnu++" + standard,
        "-pipe",
        "-DONLINE_JUDGE",
        "-I",
        temp,
        "-I",
        BASE / "library",
        "-Wall",
        "-Wextra",
    ]
    if options.coverage:
        flags += ["-O0", "--coverage"]
    elif options.debug_stl:
        flags += ["-O1", "-D_GLIBCXX_DEBUG"]
    elif options.sanitize:
        flags += [
            "-O1",
            "-D_GLIBCXX_ASSERTIONS",
            "-fsanitize=address,undefined",
            "-fno-sanitize-recover=all",
            "-fno-omit-frame-pointer",
        ]
    else:
        flags += ["-O2"]
    # Only the precompiled file goes on the bits/ lookup path. If GCC rejects
    # it, the ordinary include still resolves to the real standard header.
    header = temp / "precompile.hpp"
    header.write_text("#include <bits/stdc++.h>\n", encoding="utf-8")
    pch = temp / "bits/stdc++.h.gch"
    pch.parent.mkdir()
    subprocess.run([*flags, "-x", "c++-header", header, "-o", pch], check=True, timeout=180)
    return flags


def standalone(code, keys, flags, jobs):
    def check(key):
        result = subprocess.run(
            [*flags, "-x", "c++", "-", "-fsyntax-only"],
            input=combine(code, [key]),
            capture_output=True,
            text=True,
            timeout=120,
        )
        if result.returncode:
            raise RuntimeError(f"Standalone compile failed for {key}\n{result.stderr[-2400:]}")

    with ThreadPoolExecutor(max_workers=jobs) as pool:
        list(pool.map(check, sorted(keys)))


def run(code, tests, standard, options, problems):
    if options.coverage:
        code = {
            k: f'#line 1 "{k}.inc"\n{v}\n#line 1 "test.h"\n' if k != "template" else v
            for k, v in code.items()
        }

    with TemporaryDirectory(prefix="xcpc-") as directory:
        temp = Path(directory)
        flags = compiler(temp, standard, options)

        if options.standalone:
            standalone(code, {k for t in tests for k in t.keys}, flags, options.jobs)

        def check(test):
            start = time.monotonic()
            source = program(code, test)
            record = dict(test=test.label, keys=test.keys, standard=standard, passed=False, cases=0)
            try:
                with TemporaryDirectory(dir=temp) as folder:
                    work = Path(folder)
                    (work / "unit.cpp").write_text(source, encoding="utf-8")
                    exe = work / "unit"
                    modes = [True] if test.kind == "combined" else [False]
                    if test.keys == ["template"]:
                        modes.append(True)
                    for multi in modes:
                        defines = ["-DMULTI_TEST"] if multi else []
                        build = subprocess.run(
                            [*flags, *defines, "unit.cpp", "-o", "unit"],
                            cwd=work,
                            timeout=300,
                            check=True,
                            stderr=subprocess.PIPE,
                        )
                        if build.stderr:
                            print(
                                f"{test.label}\n{build.stderr[:1800].decode(errors='replace')}",
                                flush=True,
                            )
                        if test.kind == "library":
                            record["cases"] = library_checker.judge(
                                exe, problems[test.problem], options.timeout, options.case
                            )
                        else:
                            for seed in options.seeds:
                                record["cases"] += check_output(
                                    exe, test, seed, multi, options.timeout, options.case
                                )
                    if options.coverage and test.kind != "combined" and test.keys != ["template"]:
                        record["lines"] = coverage(work)
                        executed = {
                            k for k, rows in record["lines"].items() if any(n for _, n in rows)
                        }
                        if missing := set(test.keys) - DECLARATIONS - executed:
                            raise RuntimeError(f"Declared but not executed: {sorted(missing)}")
                    record["passed"] = True
            except Exception as error:
                detail = (getattr(error, "stderr", None) or b"").decode(errors="replace")
                record["error"] = f"{error}\n{detail[:3000]}".strip()
                print(f"FAIL {standard} {test.label} {record['error']}", flush=True)
            record["seconds"] = round(time.monotonic() - start, 3)
            if record["passed"] and options.verbose:
                print(
                    f"OK {standard} {test.label}: {record['cases']} ({record['seconds']}s)",
                    flush=True,
                )
            return record

        with ThreadPoolExecutor(max_workers=options.jobs) as pool:
            return list(pool.map(check, tests))
