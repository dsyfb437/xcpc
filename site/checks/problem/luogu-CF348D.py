from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n, m in [(2, 2), (2, 5), (3, 3), (4, 5), (6, 5)]:
        for density in (0, 0.1, 0.25, 0.4):
            grid = [
                "".join(
                    "."
                    if (i, j) in [(0, 0), (n - 1, m - 1)] or rng.random() > density
                    else "#"
                    for j in range(m)
                )
                for i in range(n)
            ]
            paths = []

            def walk(i, j, path):
                if i >= n or j >= m or grid[i][j] == "#":
                    return
                if i == n - 1 and j == m - 1:
                    paths.append(set(path[1:]))
                    return
                walk(i + 1, j, path + [(i, j)])
                walk(i, j + 1, path + [(i, j)])

            walk(0, 0, [])
            yield case(
                [(n, m), *grid],
                [sum(a.isdisjoint(b) for a, b in combinations(paths, 2))],
            )
