from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    primes = [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31]
    for _ in range(18):
        n = rng.randint(31, 1000)
        a = rng.sample(primes, rng.randint(1, len(primes)))
        yield case([(n, len(a)), a], [sum(any(i % p == 0 for p in a) for i in range(1, n + 1))])
    yield case([(10**18, 2), [2, 3]], [10**18 // 2 + 10**18 // 3 - 10**18 // 6])
