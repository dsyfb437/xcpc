from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(24):
        a = [rng.randint(1, 8) for _ in range(rng.randint(1, 60))]
        left = [max([0] + [j + 1 for j in range(i) if a[j] < x]) for i, x in enumerate(a)]
        yield case([len(a), a], [left])
