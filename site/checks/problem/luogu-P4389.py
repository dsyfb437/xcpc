from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for m in (1, 2, 5, 13, 64, 129, 314):
        for volumes in [[1] * 17, [m], [rng.randint(1, m) for _ in range(m)]]:
            ways = [1] + [0] * m
            for size in volumes:
                for i in range(size, m + 1):
                    ways[i] = (ways[i] + ways[i - size]) % 998244353
            yield case([(len(volumes), m), volumes], ways[1:])
