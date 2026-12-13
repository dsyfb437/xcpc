from collections import Counter
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n, k in [(1, 1), (10, 3), (51, 1), (91, 10), (301, 50), (401, 100000)]:
        a = [rng.randint(1, k) for _ in range(n)]
        q = [(1, n)]
        for _ in range(350):
            l = rng.randint(1, n)
            q.append((l, rng.randint(l, n)))
        yield case(
            [(n, len(q), k), a, *q],
            [sum(v * v for v in Counter(a[l - 1 : r]).values()) for l, r in q],
        )
