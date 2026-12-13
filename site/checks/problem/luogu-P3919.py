from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 3, 6, 10, 23, 98):
        a = [[rng.randint(-100, 100) for _ in range(n)]]
        ops = []
        answers = []
        for _ in range(140):
            v = rng.randrange(len(a))
            p = rng.randrange(n)
            b = a[v].copy()
            if rng.randrange(2):
                b[p] = rng.randint(-20, 20)
                ops.append((v, 1, p + 1, b[p]))
            else:
                answers.append(b[p])
                ops.append((v, 2, p + 1))
            a.append(b)
        yield case([(n, len(ops)), a[0], *ops], answers)
