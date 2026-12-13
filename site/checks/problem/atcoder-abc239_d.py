from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    composite = {i * j for i in range(2, 101) for j in range(2, 101)}
    for _ in range(35):
        a, c = rng.randint(1, 100), rng.randint(1, 100)
        b, d = min(a + rng.randint(0, 12), 100), min(c + rng.randint(0, 7), 100)
        ok = any(
            all(x + y in composite for y in range(c, d + 1)) for x in range(a, b + 1)
        )
        yield case([(a, b, c, d)], ["Takahashi" if ok else "Aoki"])
