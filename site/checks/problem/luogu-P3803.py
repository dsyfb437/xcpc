from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 3, 5, 8, 11, 15, 32, 65, 129, 301):
        m = rng.randint(1, 140)
        a = [rng.randrange(10) for _ in range(n + 1)]
        b = [rng.randrange(10) for _ in range(m + 1)]
        c = [0] * (n + m + 1)
        for i, x in enumerate(a):
            for j, y in enumerate(b):
                c[i + j] += x * y
        yield case([(n, m), a, b], [c])
