from random import Random

from checks.problem import case
from checks.problem.shapes import shapes


def generate(seed):
    rng = Random(seed)
    for p, _, points in shapes(rng):
        yield case([(len(p), len(points)), *p, *points], list(points.values()))
