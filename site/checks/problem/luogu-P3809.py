from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    strings = ["a", "a" * 255, "abracadabra", "0ZzA0", "abab" * 50]
    for n in range(2, 81, 3):
        strings.append("".join(rng.choices("aAbB091", k=n)))
    for s in strings:
        order = sorted(range(1, len(s) + 1), key=lambda i: s[i - 1 :])
        yield case([s], [order])
