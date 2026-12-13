from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 5, 13, 21, 31):
        r = rng.randint(1, n)
        p = rng.randint(2, 10000)
        w = [rng.randrange(200) for _ in range(n + 1)]
        edges = [(i, rng.randrange(1, i)) for i in range(2, n + 1)]
        adj = [[] for _ in range(n + 1)]
        for a, b in edges:
            adj[a].append(b)
            adj[b].append(a)
        parent = [0] * (n + 1)
        order = [r]
        for u in order:
            for v in adj[u]:
                if v != parent[u]:
                    order.append(v)
                    parent[v] = u

        def path(u, prev, target):
            if u == target:
                return [u]
            for v in adj[u]:
                if v == prev:
                    continue
                rest = path(v, u, target)
                if rest:
                    return [u, *rest]
            return []

        def subtree(u):
            yield u
            for v in adj[u]:
                if v != parent[u]:
                    yield from subtree(v)

        rows = [(n, 160, r, p), w[1:], *edges]
        answers = []
        for _ in range(160):
            u, v = rng.randint(1, n), rng.randint(1, n)
            op = rng.randint(1, 4)
            affected = path(u, 0, v) if op <= 2 else list(subtree(u))
            row = [op, u, v] if op <= 2 else [op, u]
            if op % 2:
                x = rng.randint(1, 500)
                for i in affected:
                    w[i] += x
                row.append(x)
            else:
                answers.append(sum(w[i] for i in affected) % p)
            rows.append(row)
        yield case(rows, answers)
