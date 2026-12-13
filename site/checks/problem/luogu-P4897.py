from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(1, 9):
        for _ in range(3):
            edges = [(i, rng.randrange(i), rng.randint(0, 15)) for i in range(1, n + 1)]
            for _ in range(n):
                u, v = rng.sample(range(n + 1), 2)
                edges.append((u, v, rng.randint(0, 15)))
            cost = [
                sum(w for u, v, w in edges if (mask >> u ^ mask >> v) & 1)
                for mask in range(1 << (n + 1))
            ]
            queries = list(combinations(range(n + 1), 2))
            answers = [
                min(x for mask, x in enumerate(cost) if (mask >> u ^ mask >> v) & 1)
                for u, v in queries
            ]
            yield case([(n, len(edges)), *edges, len(queries), *queries], answers)
