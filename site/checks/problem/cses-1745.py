from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(1, 15):
        a = [rng.randint(1, 1000) for _ in range(n)]
        sums = {sum(b) for size in range(1, n + 1) for b in combinations(a, size)}
        yield case([n, a], [len(sums), sorted(sums)])
    yield case([100, [1000] * 100], [100, list(range(1000, 100001, 1000))])
