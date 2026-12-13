from itertools import product
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(30):
        n = rng.randint(2, 4)
        edges = [(*rng.sample(range(n), 2), rng.randint(-2, 2)) for _ in range(rng.randint(1, 9))]

        # If feasible, shortest potentials lie in [-2(n-1), 0]. Shift x[0] to zero.
        def satisfies(x):
            return len(x) == n and all(x[a] - x[b] <= y for a, b, y in edges)

        bound = 2 * (n - 1)
        feasible = any(satisfies((0, *x)) for x in product(range(-bound, bound + 1), repeat=n - 1))

        def valid_potentials(text):
            return satisfies(list(map(int, text.split())))

        yield case(
            [(n, len(edges)), *((a + 1, b + 1, y) for a, b, y in edges)],
            valid_potentials if feasible else ["NO"],
        )
