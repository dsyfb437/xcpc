from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    rows = [6]
    answers = []
    for n in (1, 2, 7, 33, 100, 303):
        a = [rng.randint(1, 10**9) for _ in range(n)]
        rows.extend([(n, 501), a.copy(), (2, 1, n)])
        answers.append(sum(a))
        for _ in range(500):
            l = rng.randrange(n)
            r = rng.randint(l + 1, n)
            op = rng.randrange(3)
            if op == 0:
                x = rng.randint(1, 10**9)
                rows.append((0, l + 1, r, x))
                a[l:r] = [min(x, v) for v in a[l:r]]
            else:
                rows.append((op, l + 1, r))
                answers.append((max if op == 1 else sum)(a[l:r]))
    yield case(rows, answers)
