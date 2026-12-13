from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)

    def partitions(left, groups):
        if left == 0:
            return 1
        # Label each block by the first element to enter it.
        return sum(partitions(left - 1, max(groups, b + 1)) for b in range(groups + 1))

    counts = [partitions(n, 0) for n in range(10)]
    values = list(range(1, 10)) + rng.choices(range(1, 10), k=991)
    yield case([len(values), *values], [counts[n] for n in values])
