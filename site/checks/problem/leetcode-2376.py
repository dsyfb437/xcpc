from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    bounds = [1, 9, 10, 11, 98, 99, 100, 101, 102, 999, 1000] + [
        rng.randint(1, 50000) for _ in range(10)
    ]
    current = count = 0
    for n in sorted(set(bounds)):
        while current < n:
            current += 1
            digits = str(current)
            count += len(digits) == len(set(digits))
        yield case([n], [count])
