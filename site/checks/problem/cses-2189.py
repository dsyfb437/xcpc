from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    rows = []
    answers = []
    for _ in range(320):
        x, y = rng.randint(-80, 80), rng.randint(-80, 80)
        a, b = rng.randint(1, 20), rng.randint(-20, 20)
        k, d = rng.randint(-5, 5), rng.randint(-2, 2)
        u, v = x + k * a, y + k * b + d
        rows.append((x, y, x + a, y + b, u, v))
        answers.append("LEFT" if d > 0 else "RIGHT" if d < 0 else "TOUCH")
        rows.append((x + a, y + b, x, y, u, v))
        answers.append("RIGHT" if d > 0 else "LEFT" if d < 0 else "TOUCH")
    yield case([len(rows), *rows], answers)
