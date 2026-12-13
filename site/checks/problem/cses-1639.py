from functools import cache
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    pairs = [("A", "A"), ("A", "B" * 17), ("AAABBBB", "BBBBAAA")]
    for _ in range(20):
        pairs.append(
            tuple("".join(rng.choices("ABCD", k=rng.randint(1, 35))) for _ in range(2))
        )
    for a, b in pairs:

        @cache
        def edit(x, y):
            if not x or not y:
                return len(x) + len(y)
            if x[0] == y[0]:
                return edit(x[1:], y[1:])
            return 1 + min(edit(x[1:], y), edit(x, y[1:]), edit(x[1:], y[1:]))

        yield case([a, b], [edit(a, b)])
