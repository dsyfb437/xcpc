from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(14):
        n = rng.randint(2, 13)
        edges = [
            (*rng.sample(range(n), 2), rng.randint(1, 10**9)) for _ in range(rng.randint(1, 45))
        ]
        answers = []
        queries = []
        for s in range(n):
            dist = [10**20] * n
            dist[s] = 0
            for _ in range(n - 1):
                for u, v, w in edges:
                    dist[v] = min(dist[v], dist[u] + w)
                    dist[u] = min(dist[u], dist[v] + w)
            for v, d in enumerate(dist):
                queries.append((s + 1, v + 1))
                answers.append(d if d < 10**20 else -1)
        roads = [(u + 1, v + 1, w) for u, v, w in edges]
        yield case([(n, len(roads), len(queries)), *roads, *queries], answers)
