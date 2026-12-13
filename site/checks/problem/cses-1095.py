from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    pairs = [(0, 0), (0, 1), (1, 0), (10**9, 10**9)]
    pairs.extend((rng.randint(0, 10**9), rng.randint(0, 10**9)) for _ in range(300))
    yield case([len(pairs), *pairs], [pow(a, b, 10**9 + 7) for a, b in pairs])
