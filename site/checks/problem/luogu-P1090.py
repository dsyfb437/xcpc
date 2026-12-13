from functools import cache
from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(14):

        @cache
        def brute(a):
            if len(a) == 1:
                return 0
            options = []
            for i, j in combinations(range(len(a)), 2):
                value = a[i] + a[j]
                rest = [v for k, v in enumerate(a) if k not in (i, j)]
                options.append(value + brute(tuple(sorted([*rest, value]))))
            return min(options)

        a = tuple(rng.randint(1, 20) for _ in range(rng.randint(2, 7)))
        yield case([len(a), a], [brute(a)])
