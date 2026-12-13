from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(22):
        n = rng.randint(1, 11)
        a = [sorted(rng.sample(range(1, 20), 2)) for _ in range(n)]

        def feasible(mask):
            intervals = sorted(a[i] for i in range(n) if mask >> i & 1)
            return all(x[1] <= y[0] for x, y in zip(intervals, intervals[1:]))

        ans = max(m.bit_count() for m in range(1 << n) if feasible(m))
        yield case([n, *a], [ans])
