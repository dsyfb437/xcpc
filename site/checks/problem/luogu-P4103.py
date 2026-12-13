from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (2, 3, 6, 17, 50, 145):
        for kind in range(3):
            edges = [(u, [1, u - 1, rng.randrange(1, u)][kind]) for u in range(2, n + 1)]
            adj = [[] for _ in range(n + 1)]
            for u, v in edges:
                adj[u].append(v)
                adj[v].append(u)
            dist = [[0] * (n + 1) for _ in range(n + 1)]
            for start in range(1, n + 1):
                queue = [(start, 0)]
                for u, p in queue:
                    for v in adj[u]:
                        if v != p:
                            queue.append((v, u))
                            dist[start][v] = dist[start][u] + 1
            rows = [n, *edges, 60]
            answers = []
            for _ in range(60):
                k = rng.randint(2, n)
                keys = rng.sample(range(1, n + 1), k)
                rows.extend([k, keys])
                d = [dist[u][v] for u, v in combinations(keys, 2)]
                answers.append((sum(d), min(d), max(d)))
            yield case(rows, answers)
