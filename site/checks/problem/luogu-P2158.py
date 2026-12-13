from math import gcd
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in [1, 2, 3, 4, 5] + rng.sample(range(6, 100), 14):
        yield case([n], [sum(gcd(i, j) == 1 for i in range(n) for j in range(n))])
