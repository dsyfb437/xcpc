from random import Random

from checks.problem import case
from checks.problem.shapes import shapes


def generate(seed):
    rng = Random(seed)
    for p, _, points in shapes(rng):
        values = list(points.values())
        yield case([len(p), *p], [(values.count("INSIDE"), values.count("BOUNDARY"))])
