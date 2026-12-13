from math import isqrt
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (2, 3, 7, 20, 100, 529, 5107):
        primes = [i for i in range(2, n + 1) if all(i % d for d in range(2, isqrt(i) + 1))]
        q = [1, len(primes)] + [rng.randint(1, len(primes)) for _ in range(90)]
        yield case([(n, len(q)), *q], [primes[k - 1] for k in q])
