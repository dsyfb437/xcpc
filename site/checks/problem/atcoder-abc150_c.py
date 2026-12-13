from itertools import permutations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(2, 9):
        order = list(permutations(range(1, n + 1)))
        for i, j in [
            (0, len(order) - 1),
            (1, 1),
            (rng.randrange(len(order)), rng.randrange(len(order))),
        ]:
            yield case([n, order[i], order[j]], [abs(i - j)])
