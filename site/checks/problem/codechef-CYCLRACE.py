from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 5, 40, 105):
        speed = [0] * n
        position = [0] * n
        rows = [(n, 500)]
        answers = []
        time = 0
        for i in range(500):
            delta = rng.randint(1, 1000000)
            time += delta
            for j in range(n):
                position[j] += delta * speed[j]
            if i == 499 or rng.randrange(2):
                rows.append((2, time))
                answers.append(max(position))
            else:
                j = rng.randrange(n)
                speed[j] += rng.randint(1, 1000000)
                rows.append((1, time, j + 1, speed[j]))
        yield case(rows, answers)
