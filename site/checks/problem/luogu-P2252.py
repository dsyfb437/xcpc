from functools import cache
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)

    @cache
    def win(a, b):
        return (
            any(not win(i, b) for i in range(a))
            or any(not win(a, j) for j in range(b))
            or any(not win(a - k, b - k) for k in range(1, min(a, b) + 1))
        )

    for a, b in [(1, 2), (5, 3), (4, 7), (6, 10), (11, 18), (1, 1)] + [
        (rng.randint(1, 32), rng.randint(1, 32)) for _ in range(15)
    ]:
        yield case([(a, b)], [int(win(a, b))])
