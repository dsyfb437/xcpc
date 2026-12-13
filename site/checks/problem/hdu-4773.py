from math import sqrt
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    inputs = []
    results = []
    while len(inputs) < 70:
        x, y, u, v, a, b = [rng.randint(1, 100) for _ in range(6)]
        r, s = rng.randint(1, 28), rng.randint(1, 28)
        if (x - u) ** 2 + (y - v) ** 2 <= (r + s) ** 2:
            continue
        i, j, k, l = x - a, y - b, u - a, v - b
        p, q = i * i + j * j - r * r, k * k + l * l - s * s
        det = 2 * (i * l - j * k)
        if not det or min(p, q) <= 0:
            continue
        # Eliminate x and y using the two tangency equations. The radius solves a quadratic.
        x0, y0 = p * l - q * j, q * i - p * k
        dx, dy = 2 * (s * j - r * l), 2 * (r * k - s * i)
        A = dx * dx + dy * dy - det * det
        B = 2 * (x0 * dx + y0 * dy)
        C = x0 * x0 + y0 * y0
        if not A:
            continue
        disc = B * B - 4 * A * C
        roots = (
            set() if disc < 0 else {(-B + t * sqrt(disc)) / (2 * A) for t in [-1, 1]}
        )
        results.append(
            [
                (a + (x0 + dx * h) / det, b + (y0 + dy * h) / det, h)
                for h in roots
                if h > 0
            ]
        )
        inputs.append((x, y, r, u, v, s, a, b))

    def tangent_circles(text):
        lines = iter(text.splitlines())
        for solutions in results:
            remaining = solutions.copy()
            if int(next(lines, "")) != len(remaining):
                return False
            for _ in solutions:
                x, y, h = map(float, next(lines, "").split())
                for sol in remaining:
                    if all(abs(s - t) <= 1e-4 for s, t in zip(sol, (x, y, h))):
                        remaining.remove(sol)
                        break
                else:
                    return False
        return next(lines, None) is None

    yield case([len(inputs), *inputs], tangent_circles)
