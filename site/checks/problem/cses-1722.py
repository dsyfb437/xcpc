from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in [0, 1, 2, 3, 5, 92] + rng.sample(range(10, 2000), 18):
        a, b = 0, 1
        for _ in range(n):
            a, b = b, (a + b) % (10**9 + 7)
        yield case([n], [a])
