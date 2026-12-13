from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 3, 17, 24, 99):
        for cap in (1, 5, 500):
            a = [rng.randint(1, cap) for _ in range(n)]
            yield case(
                [n, a],
                [min(sum(abs(y - x) for y in a) for x in range(min(a), max(a) + 1))],
            )
