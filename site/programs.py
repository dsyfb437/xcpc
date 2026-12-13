"""Build the same copy targets as the browser from the public fragments."""
import re

COMMON = {
    "#pragma once", "#include <bits/stdc++.h>", "using namespace std;",
    "using ll = long long;", "using ull = unsigned long long;",
    "using ld = long double;", "using pii = pair<int, int>;",
}

PLACEHOLDER = "void solve() {}"
# A selected fragment is redundant if one of the fragments on the right is selected.
INCLUDED_BY = {
    "lca": ["path-intersection"],
    "hld": ["tree-path-sum"],
    "segment-tree": ["tree-path-sum"],
    "scc": ["two-sat"],
    "mod-pow": ["combination"],
    "exgcd": ["crt"],
    "point": ["convex-hull", "diameter"],
    "convex-hull": ["diameter"],
    "rotating-calipers": ["diameter"],
    "rollback-dsu": ["time-connectivity"],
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


def complete(frame, parts, fast=False):
    if not parts:
        return frame
    if fast:
        frame = frame.replace("cin >> T;", "in.read(T);")
        parts += "\nFastInput in;\nFastOutput out;\n"
    return frame.replace(PLACEHOLDER, parts + "\n" + PLACEHOLDER)


def combine(code, keys):
    selected = dict.fromkeys(keys)
    parts = "\n".join(
        code[key]
        for key in selected
        if key != "template" and not any(k in selected for k in INCLUDED_BY.get(key, ()))
    )
    return complete(code["template"], parts, "fast-io" in selected)


def fast_multi(code):
    return combine(code, ["fast-io"]).replace("// #define MULTI_TEST", "#define MULTI_TEST")
