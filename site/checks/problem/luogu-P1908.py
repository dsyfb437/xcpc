from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(24):
        a = [rng.randrange(1, 31) for _ in range(rng.randint(1, 100))]
        count = sum(x > y for i, x in enumerate(a) for y in a[i + 1 :])
        yield case([len(a), a], [count])
