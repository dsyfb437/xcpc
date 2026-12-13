from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(12):
        a, b, c, d = (rng.randint(1, 20) for _ in range(4))
        first = [(0, 0), (a, 0), (a, b), (0, b)]
        second = [(50, 0), (50 + c, 0), (50, d)]
        if rng.randrange(2):
            second.append((50 + c, d))
        rng.shuffle(first)
        rng.shuffle(second)
        # Nearest point of the rectangle to the triangle's lower-left corner.
        queries = [(-50 + a, 0), (-50 - c, b), (-50, b), (-50, -d)]
        queries.extend(
            (rng.randint(-77, -25), rng.randint(-24, 24)) for _ in range(120)
        )
        ans = []
        for dx, dy in queries:
            x, y = 50 + dx, dy
            ok = x <= a and y <= b and x + c >= 0 and y + d >= 0
            if len(second) == 3:
                ok = ok and max(0, -x) * d + max(0, -y) * c <= c * d
            ans.append(int(ok))
        yield case(
            [(len(first), len(second), len(queries)), *first, *second, *queries], ans
        )
