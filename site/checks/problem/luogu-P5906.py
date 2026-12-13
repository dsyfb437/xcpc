from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 5, 12, 37, 85):
        a = [rng.randint(1, 12) for _ in range(n)]
        rows = []
        answers = []
        for _ in range(100):
            x = rng.randrange(n)
            y = rng.randrange(x, n)
            rows.append((x + 1, y + 1))
            answers.append(
                max(j - i for i in range(x, y + 1) for j in range(i, y + 1) if a[i] == a[j])
            )
        yield case([n, a, len(rows), *rows], answers)
