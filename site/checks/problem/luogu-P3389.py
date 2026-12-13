from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    yield case([2, [1, 2, 3], [2, 4, 6]], ["No Solution"])
    yield case([2, [1, 2, 3], [2, 4, 7]], ["No Solution"])
    yield case([2, [0, 3, 1], [3, 0, -1]], ["-0.33", "0.33"])
    for n in range(1, 14):
        # Strict diagonal dominance guarantees a unique preselected solution.
        x = rng.choices([-3, -2, -1, 1, 2, 3], k=n)
        rows = []
        for i in range(n):
            a = [rng.randint(-1, 1) for _ in range(n)]
            a[i] = sum(map(abs, a)) + 1
            rows.append([*a, sum(k * v for k, v in zip(a, x))])
        rng.shuffle(rows)
        yield case([n, *rows], [f"{v:.2f}" for v in x])
