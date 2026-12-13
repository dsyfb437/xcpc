from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n, m in [(1, 1), (1, 9), (7, 1), (6, 8), (8, 6)]:
        for p in (0.0, 1.0, 0.28, 0.6):
            g = [
                "".join("*" if rng.random() < p else "." for _ in range(m))
                for _ in range(n)
            ]
            areas = (
                (b - a) * (r - l)
                for a in range(n)
                for b in range(a + 1, n + 1)
                for l in range(m)
                for r in range(l + 1, m + 1)
                if all("*" not in row[l:r] for row in g[a:b])
            )
            yield case([(n, m), *g], [max(areas, default=0)])
