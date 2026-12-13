from random import Random

from checks.problem import case

MOD = 998244353


def compose(f, g):
    n = len(f)
    h = [0] * n
    for a in reversed(f):
        h = [
            (sum(h[i] * g[j - i] for i in range(j + 1)) + (a if j == 0 else 0)) % MOD
            for j in range(n)
        ]
    return h


def generate(seed):
    rng = Random(seed)
    for n in (2, 3, 4, 5, 9, 11, 12, 17, 32):
        f = [0, rng.randrange(1, MOD)] + [rng.randrange(MOD) for _ in range(n - 2)]
        target = [0, 1] + [0] * (n - 2)

        def inverse(text):
            g = list(map(int, text.split()))
            return (
                len(g) == n
                and g[0] == 0
                and all(0 <= x < MOD for x in g)
                and compose(f, g) == target == compose(g, f)
            )

        yield case([n, f], inverse)
