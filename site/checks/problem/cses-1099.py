from functools import cache
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)

    @cache
    def win(a):
        for i in range(1, len(a)):
            for v in range(1, a[i] + 1):
                b = list(a)
                b[i] -= v
                b[i - 1] += v
                if not win(tuple(b)):
                    return True
        return False

    rows = []
    answers = []
    for _ in range(90):
        a = tuple(rng.randint(0, 3) for _ in range(rng.randint(1, 5)))
        rows.extend([len(a), a])
        answers.append("first" if win(a) else "second")
    yield case([len(answers), *rows], answers)
