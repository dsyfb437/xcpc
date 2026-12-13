from itertools import combinations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(1, 11):
        pairs = list(combinations(range(n), 2))
        for count in sorted(
            {min(len(pairs), 12), rng.randrange(0, min(len(pairs), 12) + 1)}
        ):
            w = {edge: rng.randint(1, 100) for edge in rng.sample(pairs, count)}
            best = 0
            for k in range(1, min(count, n // 2) + 1):
                for subset in combinations(w, k):
                    if len({i for e in subset for i in e}) == 2 * k:
                        best = max(best, sum(w[e] for e in subset))

            def matching(text):
                k, value, *vs = map(int, text.split())
                if value != best or 2 * k != len(vs) or len(set(vs)) != 2 * k:
                    return False
                chosen = [tuple(sorted(pair)) for pair in zip(vs[::2], vs[1::2])]
                return all(e in w for e in chosen) and sum(w[e] for e in chosen) == best

            yield case([(n, count), *((u, v, c) for (u, v), c in w.items())], matching)
