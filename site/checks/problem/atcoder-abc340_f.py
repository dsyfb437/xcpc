from math import gcd
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    pairs = [
        (0, 2),
        (3, 0),
        (2, 4),
        (-2, 3),
        (10**17, 10**17 - 1),
        (-(10**17), 10**17 - 4),
    ]
    for _ in range(25):
        pairs.append((rng.randint(-(10**17), 10**17), rng.randint(1, 10**17)))
    for x, y in pairs:

        def valid_triangle(text):
            a, b = map(int, text.split())
            return max(abs(a), abs(b)) <= 10**18 and abs(x * b - y * a) == 2

        yield case([(x, y)], valid_triangle if 2 % gcd(x, y) == 0 else [-1])
