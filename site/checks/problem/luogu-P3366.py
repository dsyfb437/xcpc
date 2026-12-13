from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(30):
        n = rng.randint(2, 7)
        edges = [
            (*rng.sample(range(1, n + 1), 2), rng.randint(1, 15)) for _ in range(rng.randint(1, 12))
        ]

        def connected(tree):
            seen = {1}
            for _ in range(n):
                for a, b, c in tree:
                    if a in seen or b in seen:
                        seen.update([a, b])
            return len(seen) == n

        costs = [sum(e[2] for e in t) for t in combinations(edges, n - 1) if connected(t)]
        yield case([(n, len(edges)), *edges], [min(costs, default="orz")])
