from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(50):
        h = rng.randint(1, 500)
        coins = rng.choices(range(1, 45), k=3)
        seen = {1}
        for i in range(1, h + 1):
            if i in seen:
                seen.update(i + x for x in coins if i + x <= h)
        yield case([h, coins], [len(seen)])
    for step in (1, 2, 100000):
        h = (1 << 63) - 1
        yield case([h, [step] * 3], [(h - 1) // step + 1])
