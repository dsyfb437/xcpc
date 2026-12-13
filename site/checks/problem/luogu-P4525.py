from math import log
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(22):
        a, b = rng.randint(0, 10), rng.randint(1, 10)
        c, d = rng.randint(-10, 10), rng.randint(-10, 10)
        l, r = 0, rng.randint(1, 87)
        ans = (
            (c * (r - l) + (d - c * b / a) * log((a * r + b) / (a * l + b))) / a
            if a
            else (r - l) * (c * (r + l) / 2 + d) / b
        )

        def integral(text):
            return abs(float(text) - ans) < 5.01e-7

        yield case([(a, b, c, d, l, r)], integral)
