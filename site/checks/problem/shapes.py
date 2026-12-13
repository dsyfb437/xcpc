"""Oracles built from unit cells. Test both orientations and a concave corner."""


def shapes(rng):
    for _ in range(18):
        w, h = rng.randint(3, 10), rng.randint(3, 10)
        a, b = rng.randrange(1, w), rng.randrange(1, h)
        polygon = [(0, 0), (w, 0), (w, b), (a, b), (a, h), (0, h)]
        cells = {(x, y) for x in range(w) for y in range(h) if x < a or y < b}
        if rng.randrange(2):
            polygon.reverse()
        offset = rng.randint(-10, 10)
        points = {}
        for x in range(-1, w + 2):
            for y in range(-1, h + 2):
                adjacent = sum((x - i, y - j) in cells for i in (0, 1) for j in (0, 1))
                points[x + offset, y - offset] = (
                    "INSIDE" if adjacent == 4 else "BOUNDARY" if adjacent else "OUTSIDE"
                )
        yield [(x + offset, y - offset) for x, y in polygon], len(cells), points
