from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(55):
        n = rng.randint(1, 55)
        a = [rng.randint(1, 20) for _ in range(n)]
        limit = rng.randint(1, sum(a) + 10)
        ans = max(j - i for i in range(n) for j in range(i, n + 1) if sum(a[i:j]) <= limit)
        yield case([(n, limit), a], [ans])
