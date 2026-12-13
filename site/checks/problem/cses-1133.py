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

        def total(u, p=0, d=0):
            return d + sum(total(v, u, d + 1) for v in adj[u] if v != p)

        yield case([n, *edges], [[total(i) for i in range(1, n + 1)]])
