from itertools import accumulate, product
from math import comb

from checks.problem import case


def generate(seed):
    for n in range(1, 15):
        valid = sum(sum(s) == 0 and min(accumulate(s)) >= 0 for s in product((-1, 1), repeat=n))
        yield case([n], [valid])
    for n in (100, 1000, 10000):
        yield case([n], [(comb(n, n // 2) // (n // 2 + 1)) % 1000000007])
