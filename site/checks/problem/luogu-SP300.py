from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(1, 10):
        all_edges = list(combinations(range(n), 2))
        rows = [6]
        answers = []
        for p in (0, 0.15, 0.4, 0.6, 0.9, 1):
            edges = [e for e in all_edges if rng.random() < p]
            rows.append((n, len(edges), *(f"({a},{b})" for a, b in edges)))

            def disconnected(removed):
                available = set(range(n)) - set(removed)
                start = min(available)
                found = {start}
                queue = [start]
                for u in queue:
                    for a, b in edges:
                        if u in (a, b):
                            v = a + b - u
                            if v in available - found:
                                found.add(v)
                                queue.append(v)
                return found != available

            cut = next(
                (
                    k
                    for k in range(n - 1)
                    if any(disconnected(s) for s in combinations(range(n), k))
                ),
                n,
            )
            answers.append(cut)
        yield case(rows, answers)
