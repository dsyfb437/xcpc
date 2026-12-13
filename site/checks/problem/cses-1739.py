from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 5, 10, 17):
        a = [[rng.randrange(2) for _ in range(n)] for _ in range(n)]
        grid = ["".join(".*"[x] for x in row) for row in a]
        ops = []
        answers = []
        for _ in range(140):
            x, y = rng.randrange(n), rng.randrange(n)
            if rng.randrange(2):
                a[x][y] ^= 1
                ops.append((1, x + 1, y + 1))
            else:
                r, s = rng.randrange(x, n), rng.randrange(y, n)
                ops.append((2, x + 1, y + 1, r + 1, s + 1))
                answers.append(sum(sum(row[y : s + 1]) for row in a[x : r + 1]))
        yield case([(n, len(ops)), *grid, *ops], answers)
