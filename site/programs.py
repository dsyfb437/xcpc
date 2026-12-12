"""Build the same copy targets as the browser from the public fragments."""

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
