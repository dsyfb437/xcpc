from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(30):
        n = rng.randint(1, 10)
        m = rng.randint(1, 7)
        a = [[rng.randrange(2) for _ in range(m)] for _ in range(n)]

        def exact(rows):
            return all(sum(a[i][j] for i in rows) == 1 for j in range(m))

        exists = any(exact([i for i in range(n) if mask >> i & 1]) for mask in range(1 << n))

        def exact_cover(text):
            rows = [int(s) - 1 for s in text.split()]
            return len(set(rows)) == len(rows) and all(0 <= x < n for x in rows) and exact(rows)

        yield case([(n, m), *a], exact_cover if exists else ["No Solution!"])
