from math import isqrt
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    values = [
        i for i in range(1, 6500) if all(i % (d * d) for d in range(2, isqrt(i) + 1))
    ]
    queries = [1, 2, 3, 4, 5, 6, 10, 20, 101, len(values)] + rng.sample(
        range(1, len(values)), 30
    )
    yield case([len(queries), *queries], [values[k - 1] for k in queries])
