from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(36):
        n = rng.randint(2, 9)
        k = rng.randint(1, 10)
        edges = [(1, n, 4), (n, 1, 4)]
        for _ in range(rng.randint(1, 25)):
            edges.append((*rng.sample(range(1, n + 1), 2), rng.randint(1, 8)))
        # Count walks of each exact cost, including ties and revisits.
        ways = [[0] * (n + 1) for _ in range(8 * k + 1)]
        ways[0][1] = 1
        ans = []
        for cost in range(1, 8 * k + 1):
            for u, v, w in edges:
                if cost >= w:
                    ways[cost][v] += ways[cost - w][u]
            ans.extend([cost] * min(ways[cost][n], k - len(ans)))
        assert len(ans) == k
        yield case([(n, len(edges), k), *edges], [ans])
