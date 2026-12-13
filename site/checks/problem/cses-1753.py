from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    pairs = [("a", "aa"), ("aaaaaa", "aaa"), ("abc", "abc"), ("ababababa", "aba")]
    for _ in range(26):
        s = "".join(rng.choices("abc", k=rng.randint(1, 140)))
        t = "".join(rng.choices("abc", k=rng.randint(1, 7)))
        pairs.append((s, t))
    for s, t in pairs:
        yield case([s, t], [sum(s.startswith(t, i) for i in range(len(s)))])
