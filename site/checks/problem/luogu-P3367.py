from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 4, 13, 57, 199):
        labels = list(range(n + 1))
        rows = [(n, 500)]
        answers = []
        for _ in range(500):
            op = rng.randint(1, 2)
            u = rng.randint(1, n)
            v = rng.randint(1, n)
            rows.append((op, u, v))
            if op == 1:
                # Relabel every member of one set without using a forest.
                labels = [labels[u] if x == labels[v] else x for x in labels]
            else:
                answers.append("Y" if labels[u] == labels[v] else "N")
        yield case(rows, answers)
