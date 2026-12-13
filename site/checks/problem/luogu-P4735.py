from functools import reduce
from operator import xor
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 5, 41, 67):
        for bound in (3, 10**7):
            a = [rng.randint(0, bound) for _ in range(n)]
            rows = [(n, 200), a.copy()]
            answers = []
            for _ in range(200):
                x = rng.randint(0, bound)
                if rng.randrange(3) == 0:
                    a.append(x)
                    rows.append(("A", x))
                else:
                    left = rng.randint(1, len(a))
                    right = rng.randint(left, len(a))
                    rows.append(("Q", left, right, x))
                    answers.append(max(reduce(xor, a[i:], x) for i in range(left - 1, right)))
            yield case(rows, answers)
