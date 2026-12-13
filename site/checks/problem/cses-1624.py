from itertools import permutations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    solutions = [
        q
        for q in permutations(range(8))
        if len({i + x for i, x in enumerate(q)})
        == len({i - x for i, x in enumerate(q)})
        == 8
    ]
    assert len(solutions) == 92
    for blocked in (0, 64, 1, 3, 6, 10, 20, 27, 31, 39):
        reserved = set(rng.sample(range(64), blocked))
        board = [
            "".join("*" if 8 * i + j in reserved else "." for j in range(8))
            for i in range(8)
        ]
        yield case(
            board,
            [
                sum(
                    all(8 * i + x not in reserved for i, x in enumerate(q))
                    for q in solutions
                )
            ],
        )
