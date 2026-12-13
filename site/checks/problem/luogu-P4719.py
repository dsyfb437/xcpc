from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (2, 3, 4, 6, 8, 10, 12):
        edges = [(i, rng.randrange(i)) for i in range(1, n)]
        independent = [
            [i for i in range(n) if mask >> i & 1]
            for mask in range(1 << n)
            if not any(mask >> u & mask >> v & 1 for u, v in edges)
        ]
        w = [rng.randint(-60, 60) for _ in range(n)]
        rows = [(n, 36), w.copy(), *((u + 1, v + 1) for u, v in edges)]
        answers = []
        for _ in range(36):
            i = rng.randrange(n)
            w[i] = rng.randint(-50, 50)
            rows.append((i + 1, w[i]))
            answers.append(max(sum(w[i] for i in group) for group in independent))
        yield case(rows, answers)
