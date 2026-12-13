"""Generate search data, copyable fragments and downloads from the same C++ sources."""
import hashlib
import json
import os
import subprocess
import sys
from pathlib import Path
import re

from mkdocs.structure.files import File
from pygments import highlight
from pygments.formatters import HtmlFormatter
from pygments.lexers import CppLexer

SITE = Path(__file__).resolve().parent
FRAGMENTS = SITE / ".cache" / "fragments"
# MkDocs loads hooks by file path, including when launched from another directory.
sys.path.insert(0, str(SITE))
try:
    from paint_hook import ink
    from programs import INCLUDED_BY, complete, fast_multi
finally:
    sys.path.pop(0)

COMMON = {
    "#pragma once", "#include <bits/stdc++.h>", "using namespace std;",
    "using ll = long long;", "using ull = unsigned long long;",
    "using ld = long double;", "using pii = pair<int, int>;",
}

# Keep the first shortcuts usable without a second request. The order here
# also determines the defaults when the reader hasn't saved any favorites.
QUICK = (
    "dsu", "fenwick", "segment-tree", "affine", "tree-path-sum", "lca",
    "dijkstra", "modint", "combination", "ntt", "int128", "fast-io",
)


def fragment(source, slug):
    body = re.sub(r"^/\*\*.*?\*/\s*", "", source, count=1, flags=re.S).strip()
    if slug == "template":
        if body.count("void solve() {}") != 1 or "int main()" not in body:
            raise ValueError("The submission template needs exactly one solve() placeholder")
        return body + "\n"

    # Keep algorithm-specific declarations and GNU extension headers.
    code = "\n".join(line for line in body.splitlines() if line.rstrip() not in COMMON).strip()
    if not code or "bits/stdc++.h" in code or "using namespace std;" in code:
        raise ValueError(f"Check the preamble of {slug}")
    if re.search(r"(?m)^(?:int main|void solve)\s*\(\s*\)\s*\{", code):
        raise ValueError(f"Unexpected entry point in {slug}")
    return code + "\n"


def asset(files, config, name, suffix, contents):
    key = hashlib.sha256(contents.encode()).hexdigest()[:12]
    url = f"javascripts/{name}-{key}.{suffix}"
    files.append(File.generated(config, url, content=contents))
    return url


def on_files(files, config, **kwargs):
    rows = json.loads((SITE / "catalog.json").read_text(encoding="utf-8"))
    catalog = []
    frame = None
    bodies, notes = {}, {}
    for slug, title, chapter, aliases, path, expected in rows:
        source = SITE / "cpp17" / path
        if not source.is_file():
            source = SITE.parent / "src" / path
        raw = source.read_text(encoding="utf-8")
        code = fragment(raw, slug)
        if slug == "template":
            frame = code
        if frame is None:
            raise ValueError("Place the submission template first")
        full = complete(frame, "" if slug == "template" else code, slug == "fast-io")
        if hashlib.sha256(full.encode()).hexdigest() != expected:
            raise ValueError(f"Source differs from the tested program for {slug}")
        bodies[slug] = code
        comment = re.match(r"^/\*\*(.*?)\*/", raw, flags=re.S)
        if comment:
            notes[slug] = comment[1]
        out = FRAGMENTS / path
        out.parent.mkdir(parents=True, exist_ok=True)
        out.write_text(code, encoding="utf-8")
        files.append(File.generated(config, "snippets/" + path, content=raw))
        catalog.append([title, f"algo/{slug}/", chapter, slug, aliases])

    if frame is None:
        raise ValueError("Missing submission template")
    data = json.dumps(catalog, ensure_ascii=False, separators=(",", ":"))
    files.append(File.generated(config, "fast-multi.cpp", content=fast_multi(bodies)))
    contents = json.dumps({"code": bodies, "notes": notes}, ensure_ascii=False, separators=(",", ":"))
    source_url = asset(files, config, "source", "json", contents)
    module = files.get_file_from_path("javascripts/combine.js").content_string
    kit_url = asset(files, config, "combine", "js", module)
    quick = {slug: bodies[slug] for slug in QUICK}
    lexer, formatter = CppLexer(), HtmlFormatter(nowrap=True)
    quick_ink = {slug: ink(highlight(bodies[slug], lexer, formatter)) for slug in ("template", *QUICK)}
    script = (
        f"const sourceURL = {json.dumps(source_url)};\n"
        f"const kitURL = {json.dumps(kit_url)};\n"
        f"const catalog = {data};\n"
        f"const cppFrame = {json.dumps(frame)};\n"
        f"const quickCode = {json.dumps(quick, ensure_ascii=False)};\n"
        f"const quickInk = {json.dumps(quick_ink)};\n"
        f"const includedBy = {json.dumps(INCLUDED_BY)};\n"
    )
    files.append(File.generated(config, "javascripts/catalog.js", content=script))
    return files


def on_post_build(config, **kwargs):
    # Pages uploads only after the strict MkDocs build has succeeded.
    if os.environ.get("GITHUB_ACTIONS") == "true":
        subprocess.run(
            [sys.executable, str(SITE / "verify.py"), config.site_dir],
            cwd=SITE,
            check=True,
        )
