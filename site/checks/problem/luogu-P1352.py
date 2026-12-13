from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(1, 15):
        w = [rng.randint(-20, 40) for _ in range(n)]
        p = rng.sample(range(n), n)
        edges = [(p[i], p[rng.randrange(i)]) for i in range(1, n)]

        def score(mask):
            if any((mask >> u) & (mask >> v) & 1 for u, v in edges):
                return -1
            return sum(x for i, x in enumerate(w) if mask >> i & 1)

        yield case(
            [n, *w, *[(a + 1, b + 1) for a, b in edges]],
            [max(map(score, range(1 << n)))],
        )
