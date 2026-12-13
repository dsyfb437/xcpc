from itertools import combinations, product
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(26):
        n = rng.randint(2, 11)
        possible = list(combinations(range(n), 2))
        edges = rng.sample(possible, rng.randint(1, len(possible)))

        def valid(a):
            return all(a[u] != a[v] for u, v in edges)

        ok = any(valid(c) for c in product((1, 2), repeat=n))

        def two_teams(text):
            c = list(map(int, text.split()))
            return len(c) == n and set(c) <= {1, 2} and valid(c)

        yield case(
            [(n, len(edges)), *((a + 1, b + 1) for a, b in edges)],
            two_teams if ok else ["IMPOSSIBLE"],
        )
