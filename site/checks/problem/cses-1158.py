from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(24):
        n = rng.randint(1, 12)
        cap = rng.randint(1, 50)
        cost = [rng.randint(1, 30) for _ in range(n)]
        gain = [rng.randint(1, 100) for _ in range(n)]
        choices = [(0, 0)]
        for x, y in zip(cost, gain):
            choices += [(a + x, b + y) for a, b in choices]
        yield case([(n, cap), cost, gain], [max(y for x, y in choices if x <= cap)])
