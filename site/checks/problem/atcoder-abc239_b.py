from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for x in [
        -(10**18),
        -(10**18) + 1,
        -11,
        -10,
        -9,
        -1,
        0,
        1,
        9,
        10,
        11,
        10**18 - 1,
        10**18,
    ] + [rng.randint(-(10**18), 10**18) for _ in range(10)]:
        yield case([x], [x // 10])
