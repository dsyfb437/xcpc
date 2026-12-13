from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(1, 7):
        edges = list(combinations(range(n), 2))
        rng.shuffle(edges)
        count = 0
        for mask in range(1 << len(edges)):
            neighbors = [[] for _ in range(n)]
            for i, (u, v) in enumerate(edges):
                if mask >> i & 1:
                    neighbors[u].append(v)
                    neighbors[v].append(u)
            seen = {0}
            queue = [0]
            for u in queue:
                for v in neighbors[u]:
                    if v not in seen:
                        seen.add(v)
                        queue.append(v)
            count += len(seen) == n
        yield case([n], [count])
