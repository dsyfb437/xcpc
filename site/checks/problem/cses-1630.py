from itertools import accumulate, permutations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(1, 9):
        tasks = [(rng.randint(1, 100), rng.randint(1, 300)) for _ in range(n)]
        best = max(
            sum(due - finish for (_, due), finish in zip(order, accumulate(t for t, _ in order)))
            for order in permutations(tasks)
        )
        yield case([n, *tasks], [best])
