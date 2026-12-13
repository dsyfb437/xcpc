from math import comb
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in [1, 2, 50, 999, 10**18 - 1, 10**18] + rng.sample(range(20, 400), 25):
        k = rng.randint(1, min(n, 160))
        p = rng.choice([2, 4, 8, 9, 27, 125, 360, 1000, 99991])
        yield case([(n, k, p)], [comb(n, k) % p])
