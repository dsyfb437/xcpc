from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(28):
        n = rng.randint(2, 9)
        s, t = rng.sample(range(n), 2)
        edges = [(*rng.sample(range(n), 2), rng.randint(1, 25)) for _ in range(rng.randint(1, 30))]

        def cut(mask):
            return sum(c for u, v, c in edges if mask >> u & 1 and not (mask >> v & 1))

        best = min(cut(mask) for mask in range(1 << n) if mask >> s & 1 and not (mask >> t & 1))
        yield case(
            [(n, len(edges), s + 1, t + 1), *((u + 1, v + 1, c) for u, v, c in edges)],
            [best],
        )
