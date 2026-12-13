from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    queries = []
    for p in [2, 3, 5, 7, 19, 37, 97, 127, 193, 509]:
        for k in [0, 1, 2, 3, 4, p - 1, 10**9]:
            for y in {0, 1, p - 1, rng.randrange(p), rng.randrange(p)}:
                queries.append((k, y, p))

    def valid(text):
        answers = list(map(int, text.split()))
        if len(answers) != len(queries):
            return False
        for x, (k, y, p) in zip(answers, queries):
            roots = {i for i in range(p) if pow(i, k, p) == y}
            if x not in (roots or {-1}):
                return False
        return True

    yield case([len(queries), *queries], valid)
