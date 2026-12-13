from math import isclose, pi, sqrt
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for r in [1, 7, 63, 10**7, rng.randint(2, 500)]:
        x, y = rng.randint(-100, 100), rng.randint(-100, 100)
        a = (x, y, r)
        # Equal radii and centers one radius apart give two 120-degree sectors.
        for dx, dy, rr, area in [
            (0, 0, r, pi * r * r),
            (r, 0, 2 * r, pi * r * r),
            (r, 0, r, (2 * pi / 3 - sqrt(3) / 2) * r * r),
            (r, r, r, (pi / 2 - 1) * r * r),
            (0, 2 * r, r, 0),
            (0, 4 * r, 2 * r, 0),
        ]:

            def lens(text):
                return isclose(float(text), area, rel_tol=1e-8, abs_tol=1e-6)

            yield case([a, (x + dx, y + dy, rr)], lens)
