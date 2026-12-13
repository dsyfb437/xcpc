from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(23):
        n = rng.randint(2, 12)
        order = rng.sample(range(1, n + 1), n)
        edges = [
            (u, v) for i, u in enumerate(order) for v in order[i + 1 :] if rng.randrange(3) == 0
        ]
        if not edges:
            edges = [(order[0], order[-1])]

        def longest(u):
            return max([0] + [1 + longest(v) for x, v in edges if x == u])

        yield case([(n, len(edges)), *edges], [max(map(longest, order))])
