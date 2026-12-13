from itertools import permutations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(23):
        n = rng.randint(2, 7)
        nodes = list(range(1, n + 1))
        edges = rng.sample(list(permutations(nodes, 2)), rng.randint(1, n * (n - 1)))

        def valid(order):
            return all(order.index(a) < order.index(b) for a, b in edges)

        ok = any(valid(p) for p in permutations(nodes))

        def topological_order(text):
            a = list(map(int, text.split()))
            return sorted(a) == nodes and valid(a)

        yield case([(n, len(edges)), *edges], topological_order if ok else ["IMPOSSIBLE"])
