from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(24):
        n = rng.randint(3, 7)
        pairs = list(combinations(range(1, n + 1), 2))
        edges = [
            (u, v, rng.randint(1, 30)) for u, v in rng.sample(pairs, rng.randint(1, len(pairs)))
        ]
        adj = [[] for _ in range(n + 1)]
        for u, v, w in edges:
            adj[u].append((v, w))
            adj[v].append((u, w))

        def cycles(path, cost):
            for v, w in adj[path[-1]]:
                if v == path[0] and len(path) >= 3:
                    yield cost + w
                if v not in path and v > path[0]:
                    yield from cycles(path + [v], cost + w)

        best = min((c for i in range(1, n + 1) for c in cycles([i], 0)), default="No solution.")
        yield case([(n, len(edges)), *edges], [best])
