from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 5, 8, 15, 36, 79, 153):
        p = [tuple(rng.randint(1, 6) for _ in range(3)) for _ in range(n)]
        hist = [0] * n
        for a, b, c in p:
            hist[sum(x <= a and y <= b and z <= c for x, y, z in p) - 1] += 1
        yield case([(n, 6), *p], hist)
