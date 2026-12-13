from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(14):
        rows = []
        answers = []
        for _ in range(5):
            n = rng.randint(2, 8)
            edges = []
            d = [[float("inf")] * n for _ in range(n)]
            for i in range(n):
                d[i][i] = 0
            for _ in range(rng.randint(1, 16)):
                a, b, w = rng.randrange(n), rng.randrange(n), rng.randint(-7, 12)
                edges.append((a + 1, b + 1, w))
                d[a][b] = min(d[a][b], w)
                if w >= 0:
                    d[b][a] = min(d[b][a], w)
            for k in range(n):
                for i in range(n):
                    for j in range(n):
                        d[i][j] = min(d[i][j], d[i][k] + d[k][j])
            neg = any(d[0][i] < float("inf") and d[i][i] < 0 for i in range(n))
            rows.extend([(n, len(edges)), *edges])
            answers.append("YES" if neg else "NO")
        yield case([len(answers), *rows], answers)
