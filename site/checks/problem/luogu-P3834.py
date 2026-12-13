from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 4, 7, 13, 25, 62, 123):
        a = [rng.randint(-10, 10) for _ in range(n)]
        rows = [(n, 160), a]
        answers = []
        for _ in range(160):
            left = rng.randrange(n)
            right = rng.randrange(left + 1, n + 1)
            k = rng.randint(1, right - left)
            rows.append((left + 1, right, k))
            answers.append(sorted(a[left:right])[k - 1])
        yield case(rows, answers)
