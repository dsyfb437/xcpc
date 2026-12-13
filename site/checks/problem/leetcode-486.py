from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in range(1, 13):
        for a in [[1] * n, [rng.randint(0, 10**7) for _ in range(n)]]:
            dp = a.copy()
            for length in range(2, n + 1):
                for i in range(n - length + 1):
                    j = i + length - 1
                    dp[i] = max(a[i] - dp[i + 1], a[j] - dp[i])
            yield case([n, a], [int(dp[0] >= 0)])
