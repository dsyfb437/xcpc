from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 5, 17, 96):
        m = n * (n - 1) // 2
        for k in sorted({0, m, m // 2, rng.randint(0, m), rng.randint(0, m)}):

            def permutation(text):
                p = list(map(int, text.split()))
                return (
                    sorted(p) == list(range(1, n + 1))
                    and sum(x > y for i, x in enumerate(p) for y in p[i + 1 :]) == k
                )

            yield case([(n, k)], permutation)
