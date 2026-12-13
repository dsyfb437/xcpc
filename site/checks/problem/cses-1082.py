from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in [1, 2, 3, 36, 121, 400, 1500] + rng.sample(range(1, 350), 11):
        yield case(
            [n],
            [sum(d for x in range(1, n + 1) for d in range(1, x + 1) if x % d == 0) % (10**9 + 7)],
        )
