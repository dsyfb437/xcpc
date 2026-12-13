from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in [1, 2, 3, 4, 31, 50, 77, 128, 253]:
        x = rng.randint(1, 10000)
        a = [x] * (n // 2 + 1)
        a.extend(rng.randint(1, 10000) for _ in range(n - len(a)))
        for p in [a[::-1], rng.sample(a, n)]:
            yield case([n, p], [sorted(p)[n // 2]])
