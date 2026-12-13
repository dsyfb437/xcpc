from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for p in [3, 5, 7, 17, 97, 199, 1009, 10007]:
        n = rng.randint(2, min(500, p - 1))
        yield case([(n, p)], [pow(i, -1, p) for i in range(1, n + 1)])
