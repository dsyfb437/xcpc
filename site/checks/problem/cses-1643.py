from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    arrays = [[-(10**9)], [-3, -2, -5], [0, 0], [10**9] * 10]
    for _ in range(23):
        arrays.append([rng.randint(-30, 30) for _ in range(rng.randint(1, 35))])
    for a in arrays:
        best = max(sum(a[i:j]) for i in range(len(a)) for j in range(i + 1, len(a) + 1))
        yield case([len(a), a], [best])
