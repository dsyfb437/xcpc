from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(35):
        size = rng.randint(4, 60)
        x, y = rng.sample(range(1, size), 2)
        m, n = rng.randint(1, 30), rng.randint(1, 30)
        t = next(
            (t for t in range(size) if (x + t * m) % size == (y + t * n) % size),
            "Impossible",
        )
        yield case([(x, y, m, n, size)], [t])
