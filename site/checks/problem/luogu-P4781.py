from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    mod = 998244353
    for n in [1, 2, 3, 5, 9, 15, 30, 64]:
        p = [rng.randrange(1, mod) for _ in range(n)]

        def evaluate(x):
            y = 0
            for c in p:
                y = (y * x + c) % mod
            return y

        xs = rng.sample(range(1, mod), n)
        points = [(x, evaluate(x)) for x in xs]
        for k in [xs[0], rng.randrange(1, mod)]:
            yield case([(n, k), *points], [evaluate(k)])
