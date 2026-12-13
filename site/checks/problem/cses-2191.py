from random import Random

from checks.problem import case
from checks.problem.shapes import shapes


def generate(seed):
    rng = Random(seed)
    for p, area, _ in shapes(rng):
        yield case([len(p), *p], [2 * area])
    yield case([3, (0, 0), (3, 0), (0, 5)], [15])
