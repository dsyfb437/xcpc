from math import comb
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    mod = 10**9 + 7
    for _ in range(20):
        n, m = rng.randint(1, 18), rng.randint(1, 25)
        dp = [1] + [0] * m
        for _ in range(n):
            dp = [sum(dp[: j + 1]) % mod for j in range(m + 1)]
        yield case([(n, m)], [dp[m]])
    for n, m in [(1, 10**6), (2500, 2700), (10**6, 20)]:
        yield case([(n, m)], [comb(n + m - 1, m) % mod])
