from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(25):
        n = rng.randint(2, 10)
        cost = [rng.randint(1, 50) for _ in range(n)]
        groups = [(*rng.sample(range(n), 2), rng.randint(1, 60)) for _ in range(rng.randint(1, 20))]

        def profit(mask):
            return sum(v for a, b, v in groups if (mask >> a) & (mask >> b) & 1) - sum(
                c for i, c in enumerate(cost) if mask >> i & 1
            )

        yield case(
            [(n, len(groups)), cost, *[(a + 1, b + 1, v) for a, b, v in groups]],
            [max(map(profit, range(1 << n)))],
        )
