from itertools import permutations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    rows = []
    answers = []
    for _ in range(27):
        n = rng.randint(2, 7)

        def tree():
            return [(rng.randrange(i), i) for i in range(1, n)]

        def rename(edges, p):
            return [tuple(sorted((p[u], p[v]))) for u, v in edges]

        a = tree()
        b = rename(a if rng.randrange(2) else tree(), rng.sample(range(n), n))
        iso = any(set(rename(a, p)) == set(b) for p in permutations(range(n)))
        rows.extend([n, *[(u + 1, v + 1) for u, v in a + b]])
        answers.append("YES" if iso else "NO")
    yield case([len(answers), *rows], answers)
