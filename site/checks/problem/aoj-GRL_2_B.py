from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(22):
        n = rng.randint(2, 6)
        nodes = rng.sample(range(n), n)
        root = nodes[0]
        edges = {(nodes[rng.randrange(i)], nodes[i]): rng.randint(0, 25) for i in range(1, n)}
        for _ in range(13):
            edges[tuple(rng.sample(range(n), 2))] = rng.randint(0, 25)

        def reachable(chosen):
            seen = {root}
            for _ in range(n):
                for u, v in chosen:
                    if u in seen:
                        seen.add(v)
            return len(seen) == n

        best = min(sum(edges[e] for e in a) for a in combinations(edges, n - 1) if reachable(a))
        yield case([(n, len(edges), root), *((u, v, w) for (u, v), w in edges.items())], [best])
