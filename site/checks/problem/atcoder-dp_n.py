from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)

    def brute(a):
        if len(a) == 1:
            return 0
        return min(
            x + y + brute(a[:i] + [x + y] + a[i + 2 :]) for i, (x, y) in enumerate(zip(a, a[1:]))
        )

    for _ in range(25):
        a = [rng.choice([1, 2, 10**9, rng.randint(1, 20)]) for _ in range(rng.randint(2, 8))]
        yield case([len(a), a], [brute(a)])
