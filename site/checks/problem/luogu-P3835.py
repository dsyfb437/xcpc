from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(8):
        versions = [[]]
        rows = []
        ans = []
        for i in range(450):
            v = rng.randrange(i + 1) if rng.randrange(4) == 0 else i
            a = versions[v].copy()
            op = rng.choice([1, 1, 1, 2, 3, 4, 5, 6])
            x = rng.randint(-10, 10)
            if op == 4 and not a:
                op = 1
            if op == 1:
                a.append(x)
                a.sort()
            if op == 2 and x in a:
                a.remove(x)
            if op == 3:
                ans.append(1 + sum(t < x for t in a))
            if op == 4:
                x = rng.randint(1, len(a))
                ans.append(a[x - 1])
            if op == 5:
                ans.append(max((t for t in a if t < x), default=-2147483647))
            if op == 6:
                ans.append(min((t for t in a if t > x), default=2147483647))
            rows.append((v, op, x))
            versions.append(a)
        yield case([len(rows), *rows], ans)
