from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 3, 8, 17, 32, 55, 127):
        a = [rng.randint(-500, 500) for _ in range(n)]
        rows = [(n, 125), a.copy()]
        answers = []
        for _ in range(125):
            left = rng.randrange(n)
            right = rng.randrange(left + 1, n + 1)
            if rng.randrange(2):
                v = rng.randint(-100, 100)
                rows.append((1, left + 1, right, v))
                for i in range(left, right):
                    a[i] += v
            else:
                rows.append((2, left + 1, right))
                answers.append(sum(a[left:right]))
        yield case(rows, answers)
