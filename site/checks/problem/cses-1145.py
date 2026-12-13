from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(25):
        n = rng.randint(1, 13)
        a = [rng.randint(1, 9) for _ in range(n)]
        best = 0
        for mask in range(1 << n):
            b = [x for j, x in enumerate(a) if mask >> j & 1]
            if all(x < y for x, y in zip(b, b[1:])):
                best = max(best, len(b))
        yield case([n, a], [best])
