from itertools import permutations, product
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    instances = [
        (3, [(1, 2, 1, 2), (2, 3, 2, 3), (3, 1, 1, 3)]),
        (2, [(1, 2, 2, 3), (2, 1, 1, 1)]),
    ]
    for n in (2, 3, 4, 6):
        arcs = list(permutations(range(1, n + 1), 2))
        for _ in range(8):
            edges = []
            for a, b in rng.sample(arcs, rng.randint(1, min(len(arcs), 8))):
                lo = rng.randint(1, 3)
                edges.append((a, b, lo, lo + rng.randint(0, 2)))
            instances.append((n, edges))
    for n, edges in instances:

        def feasible(values):
            if len(values) != len(edges):
                return False
            balance = [0] * (n + 1)
            for (u, v, l, r), f in zip(edges, values):
                if not l <= f <= r:
                    return False
                balance[u] -= f
                balance[v] += f
            return not any(balance)

        def circulation(text):
            status, *vals = text.split()
            return status == "YES" and feasible(list(map(int, vals)))

        possible = any(
            feasible(values)
            for values in product(*(range(l, r + 1) for _, _, l, r in edges))
        )
        yield case([(n, len(edges)), *edges], circulation if possible else ["NO"])
