from math import gcd
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(24):
        m = rng.randint(2, 800)
        a = rng.choice([x for x in range(1, m) if gcd(m, x) == 1])
        yield case([(a, m)], [next(x for x in range(1, m) if a * x % m == 1)])
