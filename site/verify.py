"""Compile and exercise the code as rendered by MkDocs before Pages deployment."""
from concurrent.futures import ThreadPoolExecutor
from hashlib import sha256
from html import unescape
import json
import os
from pathlib import Path
import re
import subprocess
import sys
from tempfile import TemporaryDirectory

from programs import INCLUDED_BY, PLACEHOLDER, combine, fast_multi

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


def rendered(site):
    rows = json.loads((BASE / "catalog.json").read_text(encoding="utf-8"))
    hashes = {row[0]: row[-1] for row in rows}
    sources = {row[4] for row in rows}
    if len(sources) != len(rows):
        raise ValueError("Duplicate source path in catalog")
    pages = {p.parent.name for p in (site / "algo").glob("*/index.html")}
    if len(hashes) != len(rows) or pages != hashes.keys():
        raise ValueError("Catalog and generated pages disagree")
    code = {}
    for slug, _, _, _, path, _ in rows:
        [(key, part)] = blocks(site / "algo" / slug / "index.html")
        if key != slug:
            raise ValueError(f"Wrong copy target in {slug}")
        source = BASE.parent / "src" / path
        if (site / "snippets" / path).read_text(encoding="utf-8") != source.read_text(encoding="utf-8"):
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


def load_groups(code):
    tests, covered = [], set()
    for path in sorted((BASE / "checks").glob("*.cpp")):
        header, body = path.read_text(encoding="utf-8").split("\n", 1)
        slugs = header.removeprefix("// ").split()
        if not slugs or "assert(" not in body:
            raise ValueError(f"Incomplete test group {path}")
        for slug in slugs:
            if slug not in code:
                raise ValueError(f"Unknown algorithm {slug} in {path}")
        covered.update(slugs)
        tests.append((path.stem, slugs, body))
    if covered != code.keys():
        raise ValueError(f"No runtime test for {sorted(code.keys() - covered)}")
    return tests


def program(code, slugs, body):
    parts = [code[slug] for slug in slugs if slug != "template"]
    if "pragma" in slugs:
        parts.append("""
XCPC_GCC_PUSH_O3
int optimized_sum(int n) {
    int s = 0;
    for (int i = 0; i <= n; ++i) s += i;
    return s;
}
XCPC_GCC_POP_OPTIONS
""")
    generator = "test_rng" if "random" in slugs else "rng"
    parts.append(f"""
mt19937 {generator}(1212437);
int pick(int a, int b) {{ return uniform_int_distribution<int>(a,b)({generator}); }}
void solve() {{
{body}
}}
""")
    return code["template"].replace(PLACEHOLDER, "\n".join(parts))


def run(site):
    code = rendered(site)
    tests = load_groups(code)
    for standard in ("gnu++20", "gnu++17"):
        print(f"Checking {len(code)} templates in {len(tests)} groups ({standard})", flush=True)
        check_programs(code, tests, standard)
    print("Runtime checks passed", flush=True)


def check_programs(code, tests, standard):
    with TemporaryDirectory() as folder:
        temp = Path(folder)
        compiler = [os.environ.get("CXX", "g++"), f"-std={standard}", "-O2", "-DONLINE_JUDGE",
                    "-pipe", "-I", str(temp)]
        header = temp / "bits" / "stdc++.h"
        header.parent.mkdir()
        header.write_text("#include_next <bits/stdc++.h>\n", encoding="utf-8")
        subprocess.run([*compiler, "-x", "c++-header", header, "-o", str(header) + ".gch"],
                       check=True, timeout=120)

        # Exercise the complete program including fast input, dependency skipping
        # and per-case state. Tests stay outside the code offered for copying.
        integrated = combine(code, code).replace(PLACEHOLDER, """void solve() {
    int n;
    ll x;
    assert(in.read(n) && in.read(x));
    DSU d(n);
    assert(d.cnt == n);
    if (n > 1) assert(d.unite(1, n));
    out.write(x);
}""")
        binary = temp / "combined"
        subprocess.run([*compiler, "-DMULTI_TEST", "-x", "c++", "-", "-o", binary],
                       input=integrated, text=True, check=True, timeout=150)
        values = ["-9223372036854775808", "0", "9223372036854775807"]
        data = "3\n" + "\n".join(f"{i+1} {v}" for i, v in enumerate(values))
        result = subprocess.run([binary], input=data, capture_output=True, text=True, timeout=10, check=True)
        if result.stdout != "\n".join(values) + "\n":
            raise RuntimeError("Fast multi-case program returned unexpected data")

        def check(test):
            name, slugs, body = test
            source = program(code, slugs, body)
            for multi in ([False, True] if slugs == ["template"] else [False]):
                binary = temp / name
                flags = ["-DMULTI_TEST"] if multi else []
                subprocess.run([*compiler, *flags, "-x", "c++", "-", "-o", binary],
                               input=source, text=True, check=True, timeout=150)
                data, expected = "", ""
                if slugs == ["template"]:
                    data, expected = ("3\n-2 0 10\n", "4\n0\n100\n") if multi else ("17\n", "289\n")
                result = subprocess.run([binary], input=data, capture_output=True, text=True, timeout=45)
                if result.returncode or result.stdout != expected:
                    raise RuntimeError(f"{name} failed ({result.returncode})\n{result.stderr[:1500]}")

        with ThreadPoolExecutor(max_workers=min(4, os.cpu_count() or 1)) as pool:
            list(pool.map(check, tests))


if __name__ == "__main__":
    run(Path(sys.argv[1]) if len(sys.argv) > 1 else BASE / "site")
