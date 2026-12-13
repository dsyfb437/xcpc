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

        def path(u, p, end):
            if u == end:
                return {u}
            for v in g[u]:
                if v != p:
                    rest = path(v, u, end)
                    if rest:
                        return {u} | rest
            return set()

        queries = [tuple(rng.randint(1, n) for _ in range(4)) for _ in range(120)]
        yield case(
            [(n, len(queries)), *edges, *queries],
            ["Y" if path(a, 0, b) & path(c, 0, d) else "N" for a, b, c, d in queries],
        )
