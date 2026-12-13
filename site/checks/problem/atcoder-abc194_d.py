from math import comb, fsum, isclose
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in [2, 3, 4, 12, 18] + rng.sample(range(5, 17), 5) + [1000, 100000]:
        if n < 20:
            # Inclusion-exclusion over sets of vertices still missing after t steps.
            from fractions import Fraction

            expected = float(
                sum(
                    Fraction((-1) ** (i + 1) * comb(n - 1, i) * n, i)
                    for i in range(1, n)
                )
            )
        else:
            expected = fsum(n / i for i in range(1, n))

        def time(text):
            return isclose(float(text), expected, abs_tol=1e-8, rel_tol=1e-12)

        yield case([n], time)
