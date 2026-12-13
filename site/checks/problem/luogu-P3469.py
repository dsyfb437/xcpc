from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (2, 4, 7, 12, 22):
        for extra in (0, 1, n, n * n):
            edges = {(rng.randrange(1, v), v) for v in range(2, n + 1)}
            candidates = sorted(set(combinations(range(1, n + 1), 2)) - edges)
            edges = sorted(
                edges | set(rng.sample(candidates, min(extra, len(candidates))))
            )
            rng.shuffle(edges)
            ans = []
            for removed in range(1, n + 1):
                graph = [[] for _ in range(n + 1)]
                for u, v in edges:
                    if removed not in (u, v):
                        graph[u].append(v)
                        graph[v].append(u)
                total = 0
                for start in range(1, n + 1):
                    reach = {start}
                    queue = [start]
                    for u in queue:
                        for v in graph[u]:
                            if v not in reach:
                                reach.add(v)
                                queue.append(v)
                    total += n - len(reach)
                ans.append(total)
            yield case([(n, len(edges)), *edges], ans)
