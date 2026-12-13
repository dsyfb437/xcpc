from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for s in ["a", "aaaaa", "bacbacbac", "abab"] + [
        "".join(rng.choices("abc", k=rng.randint(2, 150))) for _ in range(24)
    ]:
        yield case([s], [min(s[i:] + s[:i] for i in range(len(s)))])
