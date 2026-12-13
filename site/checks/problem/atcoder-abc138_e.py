from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    pairs = [("a", "z"), ("a", "a" * 90), ("abc", "cabca"), ("aaab", "baab")]
    for _ in range(22):
        pairs.append(
            (
                "".join(rng.choices("abc", k=rng.randint(1, 10))),
                "".join(rng.choices("abc", k=rng.randint(1, 20))),
            )
        )
    for s, t in pairs:
        matched = 0
        for i, c in enumerate(s * len(t), 1):
            if c == t[matched]:
                matched += 1
                if matched == len(t):
                    yield case([s, t], [i])
                    break
        else:
            yield case([s, t], [-1])
