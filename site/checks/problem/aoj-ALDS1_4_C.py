from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(12):
        rows = [500]
        pool = ["A", "A" * 12, "T" * 12]
        words = set()
        answers = []
        for _ in range(500):
            if rng.randrange(3):
                pool.append("".join(rng.choices("ACGT", k=rng.randint(1, 12))))
            s = rng.choice(pool)
            if rng.randrange(2):
                words.add(s)
                rows.append(("insert", s))
            else:
                rows.append(("find", s))
                answers.append("yes" if s in words else "no")
        yield case(rows, answers)
