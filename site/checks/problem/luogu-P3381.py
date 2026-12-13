from itertools import product
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(25):
        n = rng.randint(2, 7)
        edges = [
            (*sorted(rng.sample(range(n), 2)), rng.randint(1, 2), rng.randint(1, 13))
            for _ in range(rng.randint(1, 8))
        ]
        # Enumerate every feasible integral assignment to the edge flows.
        best = (0, 0)
        for flow in product(*(range(cap + 1) for u, v, cap, c in edges)):
            net = [0] * n
            cost = 0
            for (u, v, _, w), f in zip(edges, flow):
                net[u] -= f
                net[v] += f
                cost += w * f
            if not any(net[1:-1]):
                best = max(best, (net[-1], -cost))
        yield case(
            [
                (n, len(edges), 1, n),
                *((u + 1, v + 1, cap, c) for u, v, cap, c in edges),
            ],
            [(best[0], -best[1])],
        )
