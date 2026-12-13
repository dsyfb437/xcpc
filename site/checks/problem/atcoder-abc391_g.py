from itertools import combinations, product
from random import Random

from checks.problem import case


def subsequences(s):
    return {t for i in range(len(s) + 1) for t in combinations(s, i)}


def generate(seed):
    rng = Random(seed)
    for n, m in [(1, 1), (3, 2), (4, 4), (8, 5), (10, 4)]:
        for letters in ["a", "abc"]:
            s = "".join(rng.choices(letters, k=n))
            possible = subsequences(s)
            # All letters absent from the pattern are interchangeable.
            used = "".join(sorted(set(s)))
            count = [0] * (n + 1)
            for t in product(used + "?", repeat=m):
                lcs = max(map(len, possible & subsequences(t)))
                count[lcs] += (26 - len(used)) ** t.count("?")
            assert sum(count) == 26**m
            yield case([(n, m), s], [count])
