from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(18):
        n = rng.randint(2, 25)
        pairs = list(combinations(range(n), 2))
        edges = rng.sample(pairs, rng.randint(1, min(len(pairs), 2 * n)))
        order = rng.sample(range(n), rng.randint(1, n))
        alive = set(range(n))
        answers = []
        for gone in [None, *order]:
            alive.discard(gone)
            seen = set()
            cnt = 0
            for u in alive:
                if u in seen:
                    continue
                cnt += 1
                seen.add(u)
                stack = [u]
                while stack:
                    v = stack.pop()
                    for a, b in edges:
                        if v in (a, b):
                            w = a + b - v
                            if w in alive and w not in seen:
                                seen.add(w)
                                stack.append(w)
            answers.append(cnt)
        yield case([(n, len(edges)), *edges, len(order), *order], answers)
