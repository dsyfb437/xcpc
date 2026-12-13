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
        colors = [rng.randint(1, 6) for _ in range(n + 1)]
        ans = [0] * (n + 1)

        def visit(u, p):
            bag = {colors[u]}
            for v in adj[u]:
                if v != p:
                    bag.update(visit(v, u))
            ans[u] = len(bag)
            return bag

        visit(1, 0)
        yield case([n, colors[1:], *edges], [ans[1:]])
