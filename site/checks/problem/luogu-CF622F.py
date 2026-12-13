from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    mod = 10**9 + 7
    for k in [0, 1, 2, 3, 4, 7, 10, 19, 80, 100, 150, 256]:
        for n in (1, rng.randint(2, 600)):
            yield case([(n, k)], [sum(pow(i, k, mod) for i in range(1, n + 1)) % mod])
    for n in [10**9, 10**9 - 97]:
        yield case([(n, 2)], [n * (n + 1) * (2 * n + 1) // 6 % mod])
