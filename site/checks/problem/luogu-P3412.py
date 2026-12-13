from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    mod = 998244353
    for n in [2, 3, 5, 9, 18, 25]:
        for parents in [
            [1] * (n - 1),
            list(range(1, n)),
            [rng.randrange(1, i) for i in range(2, n + 1)],
        ]:
            edges = [(i, p) for i, p in enumerate(parents, 2)]
            g = [[] for _ in range(n + 1)]
            for u, v in edges:
                g[u].append(v)
                g[v].append(u)
            # H(u,v)+H(v,u) = 2|E| times the tree distance.
            total = 0
            for src in range(1, n + 1):
                queue = [(src, 0, 0)]
                for u, p, d in queue:
                    if src < u:
                        total += 2 * (n - 1) * d
                    queue.extend((v, u, d + 1) for v in g[u] if v != p)
            yield case([n, *edges], [total * pow(n * n, -1, mod) % mod])
