from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(18):
        n, m = rng.randint(1, 7), rng.randint(1, 7)
        grid = [[rng.randrange(10) for _ in range(m)] for _ in range(n)]

        def all_paths(i, j):
            lengths = [0]
            for x, y in ((i - 1, j), (i + 1, j), (i, j - 1), (i, j + 1)):
                if 0 <= x < n and 0 <= y < m and grid[x][y] < grid[i][j]:
                    lengths.append(all_paths(x, y))
            return 1 + max(lengths)

        yield case([(n, m), *grid], [max(all_paths(i, j) for i in range(n) for j in range(m))])
