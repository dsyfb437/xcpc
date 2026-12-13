from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (2, 3, 7, 15, 50, 100, 150):
        for c in (1, 10**12, rng.randint(1, 10**9)):
            h = sorted(rng.sample(range(1, 10**6 + 1), n))
            dp = [0]
            for i in range(1, n):
                dp.append(min(dp[j] + (h[i] - h[j]) ** 2 + c for j in range(i)))
            yield case([(n, c), h], [dp[-1]])
