from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 5, 7, 50, 180, 260):
        s = "".join(rng.choices("abc", k=n))
        qs = [s, s, "z", s + s] + [
            "".join(rng.choices("abc", k=rng.randint(1, 10))) for _ in range(95)
        ]
        yield case([s, len(qs), *qs], ["YES" if q in s else "NO" for q in qs])
