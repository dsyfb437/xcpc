from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 5, 10, 17):
        a = ["".join(rng.choice(".*") for _ in range(n)) for _ in range(n)]
        queries = []
        answers = []
        for _ in range(90):
            x, y = rng.randrange(n), rng.randrange(n)
            r, s = rng.randrange(x, n), rng.randrange(y, n)
            queries.append((x + 1, y + 1, r + 1, s + 1))
            answers.append(sum(row[y : s + 1].count("*") for row in a[x : r + 1]))
        yield case([(n, len(queries)), *a, *queries], answers)
