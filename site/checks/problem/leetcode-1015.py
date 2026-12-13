from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for k in [1, 2, 3, 5, 7, 9, 27, 33, 63, 81, 999, 59049, 3**6 * 37] + rng.sample(
        range(1, 4000), 20
    ):
        r = 0
        for i in range(1, k + 1):
            r = (10 * r + 1) % k
            if not r:
                yield case([k], [i])
                break
        else:
            yield case([k], [-1])
