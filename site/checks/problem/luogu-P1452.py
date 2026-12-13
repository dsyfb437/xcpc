from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(22):
        points = [divmod(x, 70) for x in rng.sample(range(4900), rng.randint(2, 80))]
        yield case(
            [len(points), *points],
            [max((a - x) ** 2 + (b - y) ** 2 for a, b in points for x, y in points)],
        )
