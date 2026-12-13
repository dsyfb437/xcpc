from itertools import combinations
from math import dist, sqrt
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(16):
        x, y, z = (rng.randint(5, 100) for _ in range(3))
        points = [(0, 0, 0), (x, 0, 0), (0, y, 0), (0, 0, z)]
        expected = 0
        for a, b, c in combinations(points, 3):
            u, v, w = dist(a, b), dist(b, c), dist(c, a)
            t = (u + v + w) / 2
            expected += sqrt(t * (t - u) * (t - v) * (t - w))
        if rng.randrange(2):
            # The interior point exercises rejection of nonboundary triangles.
            points.append((1, 1, 1))
        rng.shuffle(points)

        def area(text):
            return abs(float(text) - expected) < 0.000501

        yield case([len(points), *points], area)
