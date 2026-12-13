from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    # Exact polygon intersections, including a line segment and an empty result.
    square = [(0, 0), (8, 0), (8, 8), (0, 8)]
    triangle = [(0, 0), (10, 0), (0, 10)]
    yield case([2, 4, *square, 3, *triangle], ["46.000"])
    yield case([2, 4, *square, 3, (8, 0), (12, 4), (8, 8)], ["0.000"])
    yield case([2, 3, (0, 0), (9, 0), (0, 5), 4, *square], ["22.222"])
    for _ in range(23):
        n = rng.randint(2, 6)
        rows = [n]
        cells = None
        for _ in range(n):
            l, r = sorted(rng.sample(range(-12, 13), 2))
            b, t = sorted(rng.sample(range(-12, 13), 2))
            rows.extend([4, (l, b), (r, b), (r, t), (l, t)])
            inside = {(x, y) for x in range(l, r) for y in range(b, t)}
            cells = inside if cells is None else cells & inside
        yield case(rows, [f"{len(cells)}.000"])
