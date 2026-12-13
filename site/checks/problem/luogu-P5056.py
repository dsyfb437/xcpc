from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n, m in [(2, 2), (2, 6), (3, 3), (4, 3), (3, 5), (4, 4)]:
        for p in (0, 0.12, 0.3, 0.6):
            grid = [
                "".join(
                    "." if (i, j) == (0, 0) or rng.random() >= p else "*"
                    for j in range(m)
                )
                for i in range(n)
            ]
            nodes = {(i, j) for i in range(n) for j in range(m) if grid[i][j] == "."}
            adj = {
                (x, y): nodes & {(x + 1, y), (x - 1, y), (x, y + 1), (x, y - 1)}
                for x, y in nodes
            }
            start = (0, 0)

            def tours(u, left):
                if not left:
                    return int(start in adj[u])
                return sum(tours(v, left - {v}) for v in adj[u] & left)

            result = tours(start, nodes - {start}) // 2 if len(nodes) >= 4 else 0
            yield case([(n, m), *grid], [result])
