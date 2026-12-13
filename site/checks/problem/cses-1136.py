from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 4, 8, 13, 27, 40):
        edges = [(i, rng.randint(1, i - 1)) for i in range(2, n + 1)]
        rng.shuffle(edges)
        adj = [[] for _ in range(n + 1)]
        for u, v in edges:
            adj[u].append(v)
            adj[v].append(u)
        queries = [(rng.randint(1, n), rng.randint(1, n)) for _ in range(80)]
        counts = [0] * (n + 1)

        def mark(u, p, end):
            if u == end or any(mark(v, u, end) for v in adj[u] if v != p):
                counts[u] += 1
                return True
            return False

        for a, b in queries:
            mark(a, 0, b)
        yield case([(n, len(queries)), *edges, *queries], [counts[1:]])
