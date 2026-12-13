from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for cap in (1, 4, 7, 12, 63, 250, 511, 1000000):
        a = [1, cap, cap] + [rng.randint(1, cap) for _ in range(130)]
        answers = [
            (
                sum((x | y) == x for y in a),
                sum((x & y) == x for y in a),
                sum(bool(x & y) for y in a),
            )
            for x in a
        ]
        yield case([len(a), a], answers)
