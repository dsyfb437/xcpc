from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 3, 7, 9, 15, 31, 64, 121, 256):
        s = "".join(rng.choices("ABCD", k=n))
        rows = [(n, 100), s]
        for _ in range(100):
            left = rng.randrange(n)
            right = rng.randint(left + 1, n)
            rows.append((left + 1, right))
            s = s[:left] + s[right:] + s[left:right]
        yield case(rows, [s])
