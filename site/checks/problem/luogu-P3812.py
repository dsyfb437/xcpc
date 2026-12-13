from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(25):
        a = [rng.choice([1, 7, rng.randint(1, 10**18)]) for _ in range(rng.randint(1, 14))]
        values = [0]
        for x in a:
            values += [v ^ x for v in values]
        yield case([len(a), a], [max(values)])
