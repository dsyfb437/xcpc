from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(24):
        x = rng.randint(0, 1500)
        eq = [(m, x % m) for m in (rng.randint(1, 80) for _ in range(rng.randint(1, 9)))]
        best = next(t for t in range(x + 1) if all(t % m == r for m, r in eq))
        yield case([len(eq), *eq], [best])
