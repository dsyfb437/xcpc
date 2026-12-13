from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)

    def expression(depth):
        if depth == 0 or rng.random() < 0.25:
            value = rng.randint(0, 10**5)
            return str(value), value
        a, x = expression(depth - 1)
        b, y = expression(depth - 1)
        if rng.randrange(2):
            return f"({a} + {b})", x + y
        return f"({a}-{b})", x - y

    for _ in range(32):
        data, value = expression(6)
        if rng.randrange(2):
            data, value = "-" + data, -value
        yield case([data], [value])
    yield case([" 2 - ( -3 + (8 - 10)) "], [7])
