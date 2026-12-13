from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(24):
        n = rng.randint(2, 18)
        pairs = list(combinations(range(1, n + 1), 2))
        edges = rng.sample(pairs, rng.randint(1, min(2 * n, len(pairs))))
        dist = [n + 1] * (n + 1)
        dist[1] = 1
        for _ in range(n):
            for a, b in edges:
                dist[b] = min(dist[b], dist[a] + 1)
                dist[a] = min(dist[a], dist[b] + 1)

        def shortest_route(text):
            k, *p = map(int, text.split())
            return (
                k == len(p) == dist[n]
                and p[0] == 1
                and p[-1] == n
                and all((min(u, v), max(u, v)) in edges for u, v in zip(p, p[1:]))
            )

        yield case(
            [(n, len(edges)), *edges],
            shortest_route if dist[n] <= n else ["IMPOSSIBLE"],
        )
