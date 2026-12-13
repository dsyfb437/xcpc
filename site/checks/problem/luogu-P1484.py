from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    arrays = [[0, 0], [-7] * 9, [5] * 10, [2, 4, 2, 4, 2], [10**6, -(10**6)] * 6]
    for n in range(2, 15):
        arrays.append([rng.randint(-50, 100) for _ in range(n)])
    for a in arrays:
        n = len(a)
        feasible = [
            (s.bit_count(), sum(v for i, v in enumerate(a) if s >> i & 1))
            for s in range(1 << n)
            if not s & (s << 1)
        ]
        for k in sorted({1, n // 2, rng.randint(1, n // 2)}):
            yield case([(n, k), a], [max(v for c, v in feasible if c <= k)])
