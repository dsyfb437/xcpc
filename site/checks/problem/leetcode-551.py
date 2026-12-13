from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    records = ["LLALL", "AA", "P", "A", "LLLA", "LLPLL", "PLLP" * 250, "L" * 1000]
    records += [
        "".join(rng.choices("ALP", weights=[1, 3, 6], k=rng.randint(1, 20)))
        for _ in range(21)
    ]
    for s in records:
        yield case([s], [int(s.count("A") < 2 and "LLL" not in s)])
