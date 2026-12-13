from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(1, 12):
        for a in [
            [1] * n,
            list(range(n, 0, -1)),
            [rng.randint(1, 25) for _ in range(n)],
        ]:
            low = min(a) - n
            high = max(a) + n
            prev = {x: abs(x - a[0]) for x in range(low, high + 1)}
            for value in a[1:]:
                prev = {
                    x: abs(value - x) + min(v for p, v in prev.items() if p < x)
                    for x in range(min(prev) + 1, high + 1)
                }
            yield case([n, a], [min(prev.values())])
