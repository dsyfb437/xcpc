from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for k in [2, 3, 7, 10, 11, 19, 37, 99] + rng.sample(range(2, 71), 13):
        # Append arbitrary digits. A shortest residue path never needs a repeated state.
        best = [10**6] * k
        for d in range(1, 10):
            best[d % k] = min(best[d % k], d)
        for _ in range(k):
            prev = best.copy()
            for r, c in enumerate(prev):
                for d in range(10):
                    a = (10 * r + d) % k
                    best[a] = min(best[a], c + d)
            if prev == best:
                break
        yield case([k], [best[0]])
