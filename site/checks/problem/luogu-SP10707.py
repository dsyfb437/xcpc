from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 3, 7, 15, 50, 123):
        for size in (2, 100):
            values = [rng.randint(1, size) for _ in range(n)]
            edges = [(v, rng.randint(1, v - 1)) for v in range(2, n + 1)]
            g = [[] for _ in range(n + 1)]
            for u, v in edges:
                g[u].append(v)
                g[v].append(u)
            queries = [(rng.randint(1, n), rng.randint(1, n)) for _ in range(150)]
            answers = []
            for u, v in queries:
                stack = [(u, 0, set())]
                while stack:
                    x, p, seen = stack.pop()
                    seen = seen | {values[x - 1]}
                    if x == v:
                        answers.append(len(seen))
                        break
                    stack.extend((y, x, seen) for y in g[x] if y != p)
            yield case([(n, len(queries)), values, *edges, *queries], answers)
