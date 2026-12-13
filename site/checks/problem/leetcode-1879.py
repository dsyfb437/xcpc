from itertools import permutations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(1, 9):
        for cap in (3, 10**7):
            a, b = ([rng.randint(0, cap) for _ in range(n)] for _ in range(2))
            yield case(
                [n, a, b],
                [min(sum(x ^ y for x, y in zip(a, p)) for p in permutations(b))],
            )
