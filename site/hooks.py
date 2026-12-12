"""Generate search data, copyable fragments and downloads from the same C++ sources."""
import hashlib
import json
import os
import subprocess
import sys
from pathlib import Path
import re

from mkdocs.structure.files import File

SITE = Path(__file__).resolve().parent
FRAGMENTS = SITE / ".cache" / "fragments"
COMMON = {
    "#pragma once", "#include <bits/stdc++.h>", "using namespace std;",
    "using ll = long long;", "using ull = unsigned long long;",
    "using ld = long double;", "using pii = pair<int, int>;",
}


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


def on_files(files, config, **kwargs):
    rows = json.loads((SITE / "catalog.json").read_text(encoding="utf-8"))
    catalog = []
    frame = None
    bodies = {}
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
        full = code if slug == "template" else frame.replace("void solve() {}", code + "\nvoid solve() {}")
        if hashlib.sha256(full.encode()).hexdigest() != expected:
            raise ValueError(f"Source differs from the tested program for {slug}")
        bodies[slug] = raw
        out = FRAGMENTS / path
        out.parent.mkdir(parents=True, exist_ok=True)
        out.write_text(code, encoding="utf-8")
        files.append(File.generated(config, "snippets/" + path, content=raw))
        catalog.append([title, f"algo/{slug}/", chapter, slug, aliases])

    if frame is None:
        raise ValueError("Missing submission template")
    data = json.dumps(catalog, ensure_ascii=False, separators=(",", ":"))
    contents = json.dumps(bodies, ensure_ascii=False, separators=(",", ":"))
    key = hashlib.sha256(contents.encode()).hexdigest()[:12]
    url = f"javascripts/source-{key}.json"
    files.append(File.generated(config, url, content=contents))
    script = f"const sourceURL = {json.dumps(url)};\nconst catalog = {data};\nconst cppFrame = {json.dumps(frame)};\n"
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
