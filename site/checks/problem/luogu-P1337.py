from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for i in range(10):
        x, y = rng.randint(-300, 300), rng.randint(-300, 300)
        if i % 2:
            # The weight at the first point dominates the sum of the others.
            a = [(x, y, 9), (x - 10, y + 25, 3), (x + 41, y - 5, 2), (x - 8, y - 17, 1)]
        else:
            # Two nonparallel symmetric pairs have a unique common minimizer.
            u, v = rng.randint(5, 30), rng.randint(5, 30)
            a = [
                (x + u, y + v, 2),
                (x - u, y - v, 2),
                (x - v, y + u, 3),
                (x + v, y - u, 3),
            ]
        rng.shuffle(a)

        def equilibrium(text):
            a, b = map(float, text.split())
            return abs(x - a) <= 1e-3 and abs(y - b) <= 1e-3

        yield case([len(a), *a], equilibrium)
