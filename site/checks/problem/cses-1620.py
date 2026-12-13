from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    yield case([(1, 10**9), 10**9], [10**18])
    for _ in range(22):
        a = [rng.randint(1, 25) for _ in range(rng.randint(1, 12))]
        t = rng.randint(1, 100)
        finish = sorted(i * x for i in range(1, t + 1) for x in a)
        yield case([(len(a), t), a], [finish[t - 1]])
