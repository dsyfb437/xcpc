from fractions import Fraction
from itertools import combinations
from math import isfinite
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    yield case([(2, 2), (2, 1), (1, 1, 2), (-1, -1, -4)], ["Infeasible"])
    yield case([(2, 1), (1, 2), (-1, -1, -1)], ["Unbounded"])
    yield case([(2, 2), (-1, 3), (1, 0, 2), (0, -1, -4)], ["Unbounded"])
    # Enumerate intersections exactly, including both coordinate axes.
    for i in range(35):
        c, d = rng.randint(-10, 10), rng.randint(-10, 10)
        constraints = [(1, 0, 15), (0, 1, 15)]
        for _ in range(rng.randint(1, 7)):
            constraints.append(
                (rng.randint(-10, 10), rng.randint(-10, 10), rng.randint(-20, 45))
            )
        halfplanes = constraints + [(-1, 0, 0), (0, -1, 0)]
        vertices = []
        for (a, b, h), (p, q, k) in combinations(halfplanes, 2):
            det = a * q - b * p
            if det:
                x, y = Fraction(h * q - b * k, det), Fraction(a * k - p * h, det)
                if all(u * x + v * y <= r for u, v, r in halfplanes):
                    vertices.append(c * x + d * y)

        def optimum(text):
            val, x, y = map(float, text.split())
            return (
                all(map(isfinite, [x, y, val]))
                and all(a * x + b * y <= h + 1e-6 for a, b, h in halfplanes)
                and abs(c * x + d * y - val) < 1e-6
                and abs(float(max(vertices)) - val) < 1e-6
            )

        yield case(
            [(2, len(constraints)), (c, d), *constraints],
            optimum if vertices else ["Infeasible"],
        )
