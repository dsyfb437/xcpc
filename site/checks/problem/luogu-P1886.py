from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 5, 15, 44, 126):
        a = [rng.randint(-10, 10) for _ in range(n)]
        for k in (1, n, rng.randint(1, n)):
            yield case(
                [(n, k), a],
                [[f(a[i : i + k]) for i in range(n - k + 1)] for f in (min, max)],
            )
