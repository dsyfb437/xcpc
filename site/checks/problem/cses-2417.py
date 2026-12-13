from math import gcd
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(18):
        a = [rng.randint(1, 100) for _ in range(rng.randint(2, 90))]
        yield case([len(a), a], [sum(gcd(x, y) == 1 for i, x in enumerate(a) for y in a[:i])])
