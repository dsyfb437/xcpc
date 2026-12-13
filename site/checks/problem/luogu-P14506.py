from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(3, 10):
        vertices = range(n)
        graphs = [[(i, i + 1) for i in range(n - 1)] + [(0, n - 1)]]
        for p in (0, 0.22, 0.5, 0.85, 1):
            graphs.append([e for e in combinations(vertices, 2) if rng.random() < p])
        for edges in graphs:
            neighbors = [set() for _ in vertices]
            for u, v in edges:
                neighbors[u].add(v)
                neighbors[v].add(u)
            clique = independent = 0
            chordal = True
            for mask in range(1, 1 << n):
                group = {v for v in vertices if mask >> v & 1}
                degrees = {len(neighbors[v] & group) for v in group}
                if degrees == {0}:
                    independent = max(independent, len(group))
                if degrees == {len(group) - 1}:
                    clique = max(clique, len(group))
                if len(group) > 3 and degrees == {2}:
                    # An induced connected 2-regular graph is a chordless cycle.
                    seen = {min(group)}
                    for _ in range(len(group)):
                        seen |= set().union(*(neighbors[v] & group for v in seen))
                    if seen == group:
                        chordal = False

            def elimination(text):
                data = text.split()
                if len(data) != n + 4 or data[0] != "Yes":
                    return False
                order = [int(v) - 1 for v in data[1:-3]]
                if sorted(order) != list(vertices) or list(map(int, data[-3:])) != [
                    clique,
                    clique,
                    independent,
                ]:
                    return False
                for i, v in enumerate(order):
                    if any(
                        b not in neighbors[a]
                        for a, b in combinations(
                            neighbors[v].intersection(order[i + 1 :]), 2
                        )
                    ):
                        return False
                return True

            yield case(
                [1, (n, len(edges)), *((u + 1, v + 1) for u, v in edges)],
                elimination if chordal else ["No"],
            )
