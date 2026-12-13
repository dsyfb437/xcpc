from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(30):
        n = rng.randint(2, 8)
        edges = [(v, rng.randrange(1, v), rng.randint(1, 100)) for v in range(2, n + 1)]
        for _ in range(rng.randrange(5)):
            edges.append((rng.randint(1, n), rng.randint(1, n), rng.randint(1, 100)))
        terminals = rng.sample(range(1, n + 1), rng.randint(1, n))
        best = sum(w for _, _, w in edges)
        for mask in range(1 << len(edges)):
            adj = [[] for _ in range(n + 1)]
            weight = 0
            for i, (u, v, w) in enumerate(edges):
                if mask >> i & 1:
                    adj[u].append(v)
                    adj[v].append(u)
                    weight += w
            seen = {terminals[0]}
            stack = list(seen)
            while stack:
                for v in adj[stack.pop()]:
                    if v not in seen:
                        seen.add(v)
                        stack.append(v)
            if all(t in seen for t in terminals):
                best = min(best, weight)
        yield case([(n, len(edges), len(terminals)), *edges, terminals], [best])
