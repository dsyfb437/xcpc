from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 5, 8, 12, 14):
        a = [rng.randint(1, 100000) for _ in range(n)]
        for k in sorted({1, n, rng.randint(1, n), n // 2 + 1}):

            def cost(cuts):
                p = (0, *cuts, n)
                return sum(sum(a[l:r]) ** 2 for l, r in zip(p, p[1:]))

            yield case([(n, k), a], [min(map(cost, combinations(range(1, n), k - 1)))])
