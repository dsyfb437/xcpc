from random import Random


def generate(seed):
    rng = Random(seed)
    lo, hi = -(1 << 127), (1 << 127) - 1
    rows = []
    for v in [lo - 1, lo, lo + 1, -1, 0, 1, hi - 1, hi, hi + 1] + [
        rng.randrange(lo, hi + 1) for _ in range(2400)
    ]:
        raw = ("-" if v < 0 else rng.choice(["", "+"])) + "0" * rng.randrange(6) + str(abs(v))
        rows.append(f"{raw} {v if lo <= v <= hi else 'invalid'}")
    rows += ["-000 0", "- invalid", "+ invalid", "0x1 invalid", "1e3 invalid"]
    return str(len(rows)) + "\n" + "\n".join(rows) + "\n"
