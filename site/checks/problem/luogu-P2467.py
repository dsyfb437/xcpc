from itertools import permutations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(3, 9):
        count = sum(
            all((a < b) != (b < c) for a, b, c in zip(p, p[1:], p[2:]))
            for p in permutations(range(n))
        )
        for mod in (1, 6, rng.randint(2, 10**9)):
            yield case([(n, mod)], [count % mod])
