"""Test raw or rendered templates. Local checks are offline. Use --suite all for the full run."""

import argparse
import json
import os
import re
import sys
from collections import Counter
from concurrent.futures import ThreadPoolExecutor
from hashlib import sha256
from html import unescape
from pathlib import Path

from checks import library_checker, runner
from programs import INCLUDED_BY, combine, fast_multi, fragment

BASE = Path(__file__).resolve().parent
BLOCK = re.compile(
    r'<div class="tools" data-key="([^"]+)">.*?</div>\s*'
    r'<div class="language-cpp highlight"><pre>.*?<code(?: [^>]*)?>(.*?)</code>',
    re.S,
)


def blocks(path):
    html = path.read_text(encoding="utf-8")
    if 'class="copy-full"' in html or 'class="copy-code"' in html:
        raise ValueError(f"Unexpected second copy control in {path}")
    for key, markup in BLOCK.findall(html):
        yield key, unescape(re.sub("<[^>]*>", "", markup)).rstrip() + "\n"


def check_shortcuts(site, js, code):
    def constant(name):
        match = re.search(rf"^const {name} = (.+);$", js, re.M)
        if not match:
            raise ValueError(f"Missing shortcut data: {name}")
        return json.loads(match[1])

    quick, frame, ink = constant("quickCode"), constant("cppFrame"), constant("quickInk")
    if not quick or "template" in quick or set(ink) != {"template", *quick}:
        raise ValueError("Invalid shortcut list")
    for key, part in {"template": frame, **quick}.items():
        if part != code[key]:
            raise ValueError(f"Shortcut and rendered code disagree for {key}")
        page = (site / "algo" / key / "index.html").read_text(encoding="utf-8")
        if f'data-ink="{ink[key]}"' not in page:
            raise ValueError(f"Shortcut and page highlighting disagree for {key}")


def catalog():
    rows = json.loads((BASE / "catalog.json").read_text(encoding="utf-8"))
    sources = {row[4] for row in rows}
    if len(sources) != len(rows) or len({row[0] for row in rows}) != len(rows):
        raise ValueError("Duplicate template key or source in catalog")
    root = BASE.parent / "src"
    files = {
        path.relative_to(root).as_posix()
        for path in root.rglob("*")
        if path.suffix in {".hpp", ".cpp"} and path != root / "_template.hpp"
    }
    if sources != files:
        raise ValueError(f"Catalog and source tree disagree: {sorted(sources ^ files)}")
    return rows


def rendered(site):
    rows = catalog()
    hashes = {row[0]: row[-1] for row in rows}
    pages = {p.parent.name for p in (site / "algo").glob("*/index.html")}
    if pages != hashes.keys():
        raise ValueError("Catalog and generated pages disagree")
    code = {}
    for slug, _, _, _, path, _ in rows:
        [(key, part)] = blocks(site / "algo" / slug / "index.html")
        if key != slug:
            raise ValueError(f"Wrong copy target in {slug}")
        source = BASE.parent / "src" / path
        if (site / "snippets" / path).read_text(encoding="utf-8") != source.read_text(
            encoding="utf-8"
        ):
            raise ValueError(f"Source download changed for {slug}")
        code[slug] = part
    for key in code:
        full = combine(code, [key])
        if sha256(full.encode()).hexdigest() != hashes[key]:
            raise ValueError(f"Rendered program changed for {key}")
    chapters = [item for path in site.glob("*/index.html") for item in blocks(path)]
    if len(chapters) != len(code) or dict(chapters) != code:
        raise ValueError("Chapter and standalone code must match")
    scripts = site / "javascripts"
    [index] = scripts.glob("source-*.json")
    [kit] = scripts.glob("combine-*.js")
    [bundle] = scripts.glob("handbook.*.js")
    js = bundle.read_text(encoding="utf-8")
    for asset in (index, kit):
        if f'"javascripts/{asset.name}"' not in js:
            raise ValueError(f"Missing reference to {asset.name}")
    if json.loads(index.read_text(encoding="utf-8"))["code"] != code:
        raise ValueError("Combination index and rendered code disagree")
    check_shortcuts(site, js, code)
    if (site / "fast-multi.cpp").read_text(encoding="utf-8") != fast_multi(code):
        raise ValueError("Fast input download and copied program disagree")
    for key, parents in INCLUDED_BY.items():
        for parent in parents:
            if combine(code, [key, parent]) != combine(code, [parent]):
                raise ValueError(f"Duplicate fragment {key} in {parent}")
    return code


def from_sources():
    return {
        key: fragment((BASE.parent / "src" / path).read_text(encoding="utf-8"), key)
        for key, _, _, _, path, _ in catalog()
    }


def line_report(records, keys):
    counts = {key: {} for key in keys if key != "template"}
    for row in records:
        for k, lines in row.get("lines", {}).items():
            if k in counts:
                for line, executions in lines:
                    counts[k][line] = counts[k].get(line, 0) + executions
    return {
        k: dict(
            seen=sum(n > 0 for n in lines.values()),
            total=len(lines),
            missed=sorted(i for i, n in lines.items() if not n),
        )
        for k, lines in counts.items()
    }


def status(report, fingerprints, standards, settings, verbose):
    """Compare evidence only. Never use a previous report to skip release checks."""
    previous = {(r["test"], r["standard"]): r for r in report.get("results", [])}
    states = Counter()
    for std in standards:
        for label, digest in fingerprints.items():
            row = previous.get((label, std))
            if not row:
                state = "unverified"
            elif (
                report.get("fingerprints", {}).get(label) != digest
                or report.get("settings") != settings
            ):
                state = "stale"
            else:
                state = "passed" if row["passed"] and row["cases"] else "failed"
            states[state] += 1
            if verbose or state != "passed":
                print(std, label, state)
    print(" ".join(f"{k}={v}" for k, v in sorted(states.items())))
    return int(set(states) != {"passed"})


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("keys", nargs="*", help="template slugs, e.g. dsu lca")
    parser.add_argument("--site", type=Path, help="check a built site instead of reading src/")
    parser.add_argument(
        "--suite",
        choices=("local", "all", *runner.SUITES),
        help="default: local, or all with --list",
    )
    parser.add_argument("--test", help="one group, e.g. extra/walks or library/unionfind")
    parser.add_argument(
        "--case", help="one problem case number (1-based) or official input filename"
    )
    parser.add_argument(
        "--shard",
        nargs=2,
        type=int,
        metavar=("PART", "COUNT"),
        help="one partition of --suite library, numbered from 1",
    )
    parser.add_argument("--std", choices=("17", "20", "both"))
    parser.add_argument("--seed", action="append", type=int, dest="seeds")
    parser.add_argument("--repo", type=Path, default=os.getenv("XCPC_LC_REPO"))
    parser.add_argument("--jobs", "-j", type=int, default=min(4, os.cpu_count() or 1))
    parser.add_argument("--timeout", type=int, default=120, help="seconds per case")
    action = parser.add_mutually_exclusive_group()
    action.add_argument("--list", action="store_true", help="show the test map without executing")
    action.add_argument("--report", type=Path, help="save a local JSON report")
    action.add_argument(
        "--status", type=Path, help="compare a JSON report with current code, without compiling"
    )
    parser.add_argument(
        "--standalone", action="store_true", help="also compile each fragment by itself"
    )
    parser.add_argument("--verbose", "-v", action="store_true")
    mode = parser.add_mutually_exclusive_group()
    mode.add_argument(
        "--coverage", action="store_true", help="measure executed fragment lines with GCC/gcov"
    )
    mode.add_argument(
        "--sanitize", action="store_true", help="enable ASan, UBSan and libstdc++ assertions"
    )
    mode.add_argument(
        "--debug-stl", action="store_true", help="check iterator and container usage with libstdc++"
    )
    args = parser.parse_args()
    # Preserve the original no-argument post-build check.
    if len(sys.argv) == 1:
        args.site = BASE / "site"
    elif len(sys.argv) == 2 and args.keys and (Path(args.keys[0]) / "algo").is_dir():
        args.site = Path(args.keys.pop())
    if args.shard and (args.suite != "library" or args.test or args.keys or args.list):
        parser.error("--shard requires --suite library without additional filters")
    args.seeds = args.seeds or [1212437]
    if any(s < 0 or s >= 1 << 32 for s in args.seeds) or args.jobs < 1 or args.timeout < 1:
        parser.error("expected positive jobs and timeout, and 32-bit unsigned seeds")
    if args.test and args.suite:
        parser.error("select either --test or --suite")
    if args.case is not None:
        if args.test and args.test.startswith("problem/"):
            if not args.case.isdecimal() or int(args.case) < 1:
                parser.error("expected a case number starting at 1")
            args.case = int(args.case)
        elif not (args.test and args.test.startswith("library/") and args.case):
            parser.error("--case requires --test problem/<name> or --test library/<name>")
    code = rendered(args.site) if args.site else from_sources()
    keys = set(args.keys or code)
    if missing := keys - code.keys():
        parser.error(f"unknown templates: {sorted(missing)}")
    tests = runner.discover(code)
    suite = args.suite or ("all" if args.list else "local")
    kinds = runner.LOCAL if suite == "local" else (runner.SUITES if suite == "all" else (suite,))
    tests = [
        t
        for t in tests
        if keys.intersection(t.keys) and (t.label == args.test if args.test else t.kind in kinds)
    ]
    if not tests or (args.keys and not keys.issubset({k for t in tests for k in t.keys})):
        parser.error("no matching test for one or more requested templates")
    if args.list:
        for k in code:
            if k in keys and any(k in t.keys for t in tests):
                selected = [t for t in tests if k in t.keys]
                print(k, *(t.label for t in selected))
                if args.verbose:
                    for t in selected:
                        if t.kind == "library":
                            print(f"  https://judge.yosupo.jp/problem/{t.problem}")
                        elif t.kind == "problem":
                            print(" ", t.body.splitlines()[0].removeprefix("// "))
        return 0
    if args.shard:
        try:
            tests = runner.shard(tests, *args.shard)
        except ValueError as error:
            parser.error(str(error))
    if "template" in keys and not args.test and "basic" in kinds:
        tests.append(runner.Test("combined", "multi", [], ""))
    standard = args.std or ("both" if args.site else "20")
    standards = ("20", "17") if standard == "both" else (standard,)
    settings = dict(
        seeds=args.seeds,
        case=args.case,
        timeout=args.timeout,
        sanitize=args.sanitize,
        debug_stl=args.debug_stl,
        coverage=args.coverage,
        standalone=args.standalone,
        cxx=os.getenv("CXX", "g++"),
    )
    if args.report or args.status:
        fingerprints = runner.fingerprints(code, tests)
        if args.status:
            old = json.loads(args.status.read_text(encoding="utf-8"))
            return status(old, fingerprints, standards, settings, args.verbose)
        args.report.parent.mkdir(parents=True, exist_ok=True)
        args.report.write_text('{"passed": false, "error": "incomplete"}\n', encoding="utf-8")
    official = sorted({t.problem for t in tests if t.kind == "library"})
    problems = {}
    if official:
        tree = library_checker.checkout(args.repo)
        print(
            f"Preparing {len(official)} Library Checker problems at {library_checker.REVISION}",
            flush=True,
        )
        with ThreadPoolExecutor(max_workers=args.jobs) as pool:
            problems = dict(
                zip(official, pool.map(lambda name: library_checker.prepare(tree, name), official))
            )
    records = []
    for std in standards:
        print(f"Checking {len(tests)} groups (GNU++{std}, seed={args.seeds})", flush=True)
        results = runner.run(code, tests, std, args, problems)
        records.extend(results)
        print(
            f"GNU++{std}: {sum(t['passed'] for t in results)}/{len(results)} groups passed, "
            f"{sum(t['cases'] for t in results)} runs",
            flush=True,
        )
    passed = all(t["passed"] for t in records)
    report = dict(passed=passed, settings=settings, results=records)
    if official:
        report.update(
            library_checker=library_checker.REVISION,
            problems=official,
            inputs=sum(len(inputs) for _, inputs in problems.values()),
        )
    if args.coverage:
        coverage = line_report(records, keys & {k for t in tests for k in t.keys})
        for row in records:
            row.pop("lines", None)
        missed = sorted(k for k, row in coverage.items() if not row["seen"])
        print(
            f"gcov: {sum(x['seen'] for x in coverage.values())}/"
            f"{sum(x['total'] for x in coverage.values())} executable fragment lines, "
            f"no lines observed: {missed}"
        )
        report.update(coverage=coverage)
    if args.report:
        report.update(fingerprints=fingerprints)
        args.report.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    return int(not passed)


if __name__ == "__main__":
    sys.exit(main())
