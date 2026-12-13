from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 3, 15, 16, 17, 63, 64, 65, 1000):
        a = [rng.randint(1, 500) for _ in range(n)]
        rows = [(n, 200), a.copy()]
        answers = []
        for _ in range(200):
            left = rng.randrange(n)
            right = rng.randint(left + 1, n)
            if rng.randrange(2):
                x = rng.randint(1, 1000)
                rows.append(("M", left + 1, right, x))
                for i in range(left, right):
                    a[i] += x
            else:
                x = rng.choice([a[left], a[right - 1], rng.randint(1, 50000)])
                rows.append(("A", left + 1, right, x))
                answers.append(sum(v >= x for v in a[left:right]))
        yield case(rows, answers)
