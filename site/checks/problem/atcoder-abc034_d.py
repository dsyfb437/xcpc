from fractions import Fraction
from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in [1, 2, 7, 11, 13]:
        data = [(rng.randint(1, 10**9), rng.randint(0, 100)) for _ in range(n)]
        if n >= 2:
            data[:2] = [(1, 100), (10**9, 0)]
        for k in sorted({1, n, (n + 1) // 2, rng.randint(1, n)}):
            optimum = max(
                Fraction(sum(w * p for w, p in group), sum(w for w, _ in group))
                for group in combinations(data, k)
            )

            def concentration(text):
                return abs(float(text) - float(optimum)) < 1e-8

            yield case([(n, k), *data], concentration)
