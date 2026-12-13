from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 3, 9, 17, 37, 64):
        mod = 571373
        a = [rng.randint(1, 10000) for _ in range(n)]
        rows = [(n, 110, mod), a.copy()]
        answers = []
        for _ in range(110):
            left = rng.randrange(n)
            right = rng.randrange(left + 1, n + 1)
            op = rng.randint(1, 3)
            if op == 3:
                rows.append((3, left + 1, right))
                answers.append(sum(a[left:right]) % mod)
            else:
                v = rng.randint(1, 10000)
                rows.append((op, left + 1, right, v))
                for i in range(left, right):
                    a[i] = (v * a[i] if op == 1 else v + a[i]) % mod
        yield case(rows, answers)
