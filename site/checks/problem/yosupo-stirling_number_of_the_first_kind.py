from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    mod = 998244353
    for n in [0, 1, 2, 5, 12, 35, 101] + [rng.randint(3, 200) for _ in range(8)]:
        # Expand the falling factorial in the polynomial basis.
        a = [1]
        for j in range(n):
            a = [(x - j * y) % mod for x, y in zip([0] + a, a + [0])]
        yield case([n], [a])
