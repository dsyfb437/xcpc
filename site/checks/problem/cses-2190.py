from fractions import Fraction
from itertools import combinations, product
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)

    def hit(a, b, c, d):
        # Solve a + t (b-a) = c + u (d-c) in rationals.
        x, y = b[0] - a[0], b[1] - a[1]
        p, q = d[0] - c[0], d[1] - c[1]
        dx, dy = c[0] - a[0], c[1] - a[1]
        det = x * q - y * p
        if not det:
            return dx * y == dy * x and max(min(a, b), min(c, d)) <= min(max(a, b), max(c, d))
        t = Fraction(dx * q - dy * p, det)
        u = Fraction(dx * y - dy * x, det)
        return 0 <= t <= 1 and 0 <= u <= 1

    grid = list(product(range(-1, 2), repeat=2))
    segments = list(combinations(grid, 2))
    cases = list(product(segments, repeat=2))
    rng.shuffle(cases)
    yield case(
        [len(cases), *[(*a, *b, *c, *d) for (a, b), (c, d) in cases]],
        ["YES" if hit(a, b, c, d) else "NO" for (a, b), (c, d) in cases],
    )
