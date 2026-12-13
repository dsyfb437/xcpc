from math import comb
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(10):
        rows = [
            (
                rng.randint(1, 600),
                rng.randint(1, 600),
                rng.choice([2, 3, 5, 7, 11, 97, 101, 10007]),
            )
            for _ in range(10)
        ]
        yield case([len(rows), *rows], [comb(n + m, n) % p for n, m, p in rows])
