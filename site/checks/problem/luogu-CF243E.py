from itertools import permutations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)

    def good(row):
        return "0" not in row.strip("0")

    for n in range(1, 8):
        for p in (0, 0.2, 0.5, 0.8, 1):
            a = [
                "".join("1" if rng.random() < p else "0" for _ in range(n))
                for _ in range(n)
            ]
            possible = any(
                all(good("".join(row[j] for j in order)) for row in a)
                for order in permutations(range(n))
            )

            def rearranged(text):
                token, *b = text.split()
                return (
                    token == "YES"
                    and len(b) == n
                    and all(len(row) == n and good(row) for row in b)
                    and sorted(zip(*a)) == sorted(zip(*b))
                )

            yield case([n, *a], rearranged if possible else ["NO"])
