from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 4, 7, 10, 16):
        for p in [
            list(range(n)),
            list(reversed(range(n))),
            *(rng.sample(range(n), n) for _ in range(4)),
        ]:
            intervals = [
                frozenset(range(i, j))
                for i, j in combinations(range(n + 1), 2)
                if set(p[i:j]) == set(range(min(p[i:j]), max(p[i:j]) + 1))
            ]
            strong = [
                x
                for x in intervals
                if all(not (x & y) or x <= y or y <= x for y in intervals)
            ]
            parents = {
                x: min((y for y in strong if x < y), key=len, default=None)
                for x in strong
            }

            def kind(x):
                children = sorted((y for y in strong if parents[y] == x), key=min)
                for i, j in combinations(range(len(children) + 1), 2):
                    if frozenset.union(*children[i:j]) not in intervals:
                        return "prime"
                return "linear"

            expected = {
                (min(x), max(x)): (
                    None if parents[x] is None else (min(parents[x]), max(parents[x])),
                    kind(x),
                )
                for x in strong
            }

            def decomposition(text):
                first, *lines = text.splitlines()
                if int(first) != len(lines) or len(lines) != len(expected):
                    return False
                order = []
                for i, line in enumerate(lines):
                    v, l, r, typ = line.split()
                    v = int(v)
                    node = (int(l), int(r))
                    if (
                        not -1 <= v < i
                        or node in order
                        or expected.get(node) != (None if v < 0 else order[v], typ)
                    ):
                        return False
                    order.append(node)
                return True

            yield case([n, p], decomposition)
