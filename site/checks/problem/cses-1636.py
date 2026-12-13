from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(40):
        n = rng.randint(1, 6)
        coins = rng.sample(range(1, 14), n)
        target = rng.randint(1, 18)

        def ways(i, left):
            if i == n:
                return int(left == 0)
            return sum(ways(i + 1, left - amount) for amount in range(0, left + 1, coins[i]))

        yield case([(n, target), coins], [ways(0, target)])
