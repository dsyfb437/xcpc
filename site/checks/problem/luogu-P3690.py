from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (2, 4, 9, 13, 32):
        values = [rng.randint(1, 64) for _ in range(n)]
        init = values.copy()
        g = [set() for _ in range(n)]
        ops = []
        answers = []

        def walk(u, parent, v):
            if u == v:
                return values[u]
            for w in g[u]:
                if w == parent:
                    continue
                rest = walk(w, u, v)
                if rest is not None:
                    return values[u] ^ rest
            return None

        for _ in range(450):
            x, y = rng.sample(range(n), 2)
            dist = walk(x, -1, y)
            op = rng.randrange(4)
            if op == 0 and dist is None:
                op = 1
            if op == 0:
                answers.append(dist)
            if op == 1 and dist is None:
                g[x].add(y)
                g[y].add(x)
            if op == 2:
                g[x].discard(y)
                g[y].discard(x)
            if op == 3:
                values[x] = rng.randint(1, 128)
            ops.append((op, x + 1, values[x] if op == 3 else y + 1))
        yield case([(n, len(ops)), *init, *ops], answers)
