from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(2, 11):
        for p in (0, 0.35, 1):
            tree = {(rng.randrange(i), i) for i in range(1, n)}
            edges = [
                (i, j, rng.randint(1, 10**6))
                for i, j in combinations(range(n), 2)
                if (i, j) in tree or rng.random() < p
            ]
            cuts = [
                sum(w for i, j, w in edges if ((s >> i) ^ (s >> j)) & 1)
                for s in range(1, 1 << (n - 1))
            ]
            yield case(
                [(n, len(edges)), *((i + 1, j + 1, w) for i, j, w in edges)],
                [min(cuts)],
            )
