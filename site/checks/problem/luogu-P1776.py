from itertools import product
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(18):
        n = rng.randint(1, 6)
        cap = rng.randint(1, 90)
        items = [(rng.randint(1, 30), rng.randint(1, 20), rng.randint(1, 4)) for _ in range(n)]
        best = 0
        for amounts in product(*(range(m + 1) for v, w, m in items)):
            if sum(k * t[1] for k, t in zip(amounts, items)) <= cap:
                best = max(best, sum(k * t[0] for k, t in zip(amounts, items)))
        yield case([(n, cap), *items], [best])
