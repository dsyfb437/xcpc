from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 3, 7, 12, 29, 77, 120):
        a = [rng.randint(1, 12) for _ in range(n)]
        before = a.copy()
        ops = []
        answers = []
        for _ in range(180):
            i = rng.randrange(n)
            if rng.randrange(2):
                a[i] = rng.choice([rng.randint(1, 12), 10**6])
                ops.append(("R", i + 1, a[i]))
            else:
                j = rng.randrange(i, n)
                ops.append(("Q", i + 1, j + 1))
                answers.append(len(set(a[i : j + 1])))
        yield case([(n, len(ops)), before, *ops], answers)
