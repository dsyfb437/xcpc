from itertools import combinations, permutations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(3, 10):
        vertices = range(1, n + 1)
        for p in [0.35, 0.65, 0.9]:
            edges = [(u, v) for u, v in combinations(vertices, 2) if rng.random() < p]
            arcs = set(edges) | {(v, u) for u, v in edges}

            def cycle(path):
                return all(e in arcs for e in zip(path, path[1:]))

            ok = any(cycle((1, *order, 1)) for order in permutations(range(2, n + 1)))

            def answer(text):
                path = list(map(int, text.split()))
                return (
                    len(path) == n + 1
                    and path[0] == path[-1]
                    and sorted(path[:-1]) == list(vertices)
                    and cycle(path)
                )

            yield case([n, *edges, "%"], answer if ok else ["N"])
