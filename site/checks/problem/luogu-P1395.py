from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (2, 3, 4, 5, 10, 17, 36):
        edges = [(i, rng.randint(1, i - 1)) for i in range(2, n + 1)]
        g = [[] for _ in range(n + 1)]
        for x, y in edges:
            g[x].append(y)
            g[y].append(x)

        def total(u, p, d):
            return d + sum(total(v, u, d + 1) for v in g[u] if v != p)

        cost, root = min((total(i, 0, 0), i) for i in range(1, n + 1))
        yield case([n, *edges], [(root, cost)])
