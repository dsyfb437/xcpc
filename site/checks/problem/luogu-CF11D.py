from itertools import combinations, permutations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(1, 9):
        for prob in (0.25, 0.65, 1.0):
            edges = [(i, j) for i, j in combinations(range(1, n + 1), 2) if rng.random() < prob]
            adj = set(edges) | {(j, i) for i, j in edges}
            count = 0
            for size in range(3, n + 1):
                for group in combinations(range(1, n + 1), size):
                    for order in permutations(group[1:]):
                        if order[0] < order[-1] and all(
                            edge in adj for edge in zip((group[0], *order), (*order, group[0]))
                        ):
                            count += 1
            yield case([(n, len(edges)), *edges], [count])
