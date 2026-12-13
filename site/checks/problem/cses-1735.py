from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in [1, 2, 4, 39, 150]:
        a = [rng.randint(1, 10**6) for _ in range(n)]
        rows = [(n, 500), a.copy()]
        answers = []
        for i in range(500):
            l = rng.randrange(n)
            r = rng.randint(l + 1, n)
            if i % 7 == 0:
                l, r = 0, n
            op = rng.choice([1, 2, 3, 3]) if i < 499 else 3
            if op == 3:
                rows.append((op, l + 1, r))
                answers.append(sum(a[l:r]))
            else:
                x = rng.randint(1, 10**6)
                rows.append((op, l + 1, r, x))
                for j in range(l, r):
                    a[j] = x if op == 2 else a[j] + x
        yield case(rows, answers)
