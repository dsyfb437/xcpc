from functools import cache
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)

    @cache
    def win(a):
        return any(not win(a[:i] + (v,) + a[i + 1 :]) for i, x in enumerate(a) for v in range(x))

    rows = []
    answers = []
    for _ in range(120):
        a = tuple(rng.randint(1, 4) for _ in range(rng.randint(1, 5)))
        rows.extend([len(a), a])
        answers.append("first" if win(a) else "second")
    yield case([len(answers), *rows], answers)
