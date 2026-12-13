from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 3, 7, 10, 22, 60):
        for k in (0, 1, 8, 100, 20000):
            edges = [(v, rng.randint(1, v - 1), rng.randint(0, 10)) for v in range(2, n + 1)]
            dist = [[10**9] * (n + 1) for _ in range(n + 1)]
            for u, v, w in edges:
                dist[u][v] = dist[v][u] = w
            for a in range(1, n + 1):
                for i in range(1, n + 1):
                    for j in range(1, n + 1):
                        dist[i][j] = min(dist[i][j], dist[i][a] + dist[a][j])
            ans = sum(dist[i][j] <= k for i in range(1, n + 1) for j in range(1, i))
            yield case([n, *edges, k], [ans])
