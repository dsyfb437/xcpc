from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(20):
        x = rng.randrange(1, 1000)
        mod = rng.sample([5, 7, 11, 13, 17, 19, 23], 4)
        eq = [(m, x % m) for m in mod]
        ans = next(i for i in range(1, x + 1) if all(i % m == r for m, r in eq))
        yield case([len(eq), *eq], [ans])
