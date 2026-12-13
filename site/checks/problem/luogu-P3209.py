from itertools import combinations, product
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (4, 5, 6, 7, 10, 25):
        cycle = rng.sample(range(1, n + 1), n)
        rim = [(cycle[i - 1], cycle[i]) for i in range(n)]
        diagonals = [(a, b) for a, b in combinations(range(n), 2) if 1 < b - a < n - 1]
        for m in (0, min(4, len(diagonals)), min(10, len(diagonals))):
            chords = rng.sample(diagonals, m)
            # Interleaving diagonals cannot be drawn on the same side of the cycle.
            conflicts = []
            for i, j in combinations(range(m), 2):
                a, b = chords[i]
                c, d = chords[j]
                if a < c < b < d or c < a < d < b:
                    conflicts.append((i, j))
            ok = any(
                all(side[i] != side[j] for i, j in conflicts)
                for side in product([0, 1], repeat=m)
            )
            edges = rim + [(cycle[i], cycle[j]) for i, j in chords]
            rng.shuffle(edges)
            yield case([1, (n, len(edges)), *edges, cycle], ["YES" if ok else "NO"])
