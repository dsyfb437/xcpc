from functools import cache
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(22):
        k = rng.randint(1, 24)
        a = sorted(rng.sample(range(1, k + 1), rng.randint(1, min(6, k))))

        @cache
        def win(x):
            return any(not win(x - v) for v in a if x >= v)

        yield case([(len(a), k), a], ["First" if win(k) else "Second"])
