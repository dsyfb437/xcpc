from itertools import product
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n, m in [(1, 1), (1, 9), (8, 3), (10, 2)] + [
        (rng.randint(1, 6), rng.randint(1, 4)) for _ in range(12)
    ]:
        canonical = {
            min(word[i:] + word[:i] for i in range(n))
            for word in product(range(m), repeat=n)
        }
        yield case([(n, m)], [len(canonical)])
    # At prime length, each nonconstant word has n different rotations.
    mod = 10**9 + 7
    for n in (2, 997, 999983):
        m = 10**6
        yield case([(n, m)], [(m + (pow(m, n, mod) - m) * pow(n, -1, mod)) % mod])
