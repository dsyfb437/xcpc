from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    primes = [p for p in range(2, 601) if all(p % d for d in range(2, p))]
    values = [2, 3, 5, 7, 257] + rng.sample(primes, 70)

    def generators(text):
        roots = list(map(int, text.split()))
        if len(roots) != len(values):
            return False
        for g, p in zip(roots, values):
            if not 0 < g < p or len({pow(g, k, p) for k in range(1, p)}) != p - 1:
                return False
        return True

    yield case([len(values), *values], generators)
