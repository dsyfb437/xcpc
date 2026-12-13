from collections import Counter
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 3, 7, 20, 53, 111):
        a = [rng.randint(1, 12) for _ in range(n)]
        rows = []
        answers = []
        for _ in range(62):
            row = []
            sets = []
            for _ in range(3):
                x = rng.randrange(n)
                y = rng.randrange(x, n)
                row.extend([x + 1, y + 1])
                sets.append(Counter(a[x : y + 1]))
            rows.append(row)
            common = sets[0] & sets[1] & sets[2]
            answers.append(sum(x.total() for x in sets) - 3 * common.total())
        yield case([(n, len(rows)), a, *rows], answers)
