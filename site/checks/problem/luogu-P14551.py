from math import isqrt
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    order = rng.sample(range(1, 31), 30)
    rows = []
    for n in order:
        pos = neg = (-1, -1)
        if isqrt(n) ** 2 != n:
            for y in range(1, 10000):
                x = isqrt(n * y * y + 1)
                if x * x == n * y * y + 1:
                    pos = (x, y)
                    break
                z = isqrt(n * y * y - 1)
                if neg == (-1, -1) and z * z == n * y * y - 1:
                    neg = (z, y)
            assert pos != (-1, -1)
        rows.extend([pos, neg])
    yield case([len(order), *order], rows)
