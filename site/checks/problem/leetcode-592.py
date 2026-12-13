from fractions import Fraction
from math import gcd
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    choices = [(a, b) for a in range(1, 11) for b in range(1, 11) if gcd(a, b) == 1]
    for _ in range(30):
        terms = [
            (rng.choice([-1, 1]) * a, b)
            for a, b in rng.choices(choices, k=rng.randint(1, 10))
        ]
        expression = "".join(f"{a:+}/{b}" for a, b in terms).lstrip("+")
        result = sum(Fraction(a, b) for a, b in terms)
        yield case([expression], [f"{result.numerator}/{result.denominator}"])
    yield case(["-1/3+1/3"], ["0/1"])
