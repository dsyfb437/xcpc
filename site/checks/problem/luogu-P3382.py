from math import comb
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    # -(x-a)^2 -(x-a)^6 has its only maximum at a.
    for a in (-1, -0.75, -0.5, 0, 0.25, 0.5, 1):
        coef = [0.0] * 7
        for d in [2, 6]:
            for i in range(d + 1):
                coef[i] -= comb(d, i) * (-a) ** (d - i)
        for l, r in [(-10, 10), (-rng.randint(0, 7), rng.randint(1, 8))]:

            def peak(text):
                return abs(float(text) - max(l, min(a, r))) < 1e-5

            yield case([(6, l, r), coef[::-1]], peak)
