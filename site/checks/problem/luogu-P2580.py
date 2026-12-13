from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(12):

        def word():
            return "".join(rng.choices("abcde", k=rng.randint(1, 8)))

        names = sorted({word() for _ in range(100)} | {"a", "aa", "a" * 50})
        calls = ["aa", "a", "aa", "z", "a" * 50] + [
            rng.choice(names) if rng.randrange(2) else word() for _ in range(300)
        ]
        seen = set()
        answers = []
        for name in calls:
            answers.append("WRONG" if name not in names else "REPEAT" if name in seen else "OK")
            seen.add(name)
        yield case([len(names), *names, len(calls), *calls], answers)
