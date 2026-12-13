from functools import cache
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)

    @cache
    def win(p):
        if not p:
            return True
        for i, x in enumerate(p):
            others = p[:i] + p[i + 1 :]
            if any(
                not win(tuple(sorted(others + ((v,) if v else ())))) for v in range(x)
            ):
                return True
        return False

    heaps = [(1,) * n for n in range(1, 12)] + [(2, 2), (3, 5, 6)]
    for _ in range(150):
        heaps.append(tuple(rng.randint(1, 7) for _ in range(rng.randint(1, 6))))
    rows = [len(heaps)]
    for h in heaps:
        rows.extend([len(h), h])
    yield case(rows, ["John" if win(h) else "Brother" for h in heaps])
