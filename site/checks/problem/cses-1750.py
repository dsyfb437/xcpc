from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 3, 7, 15, 30):
        nxt = [rng.randrange(n) for _ in range(n)]
        q = []
        answers = []
        for _ in range(150):
            x = rng.randrange(n)
            k = rng.choice([0, 1, 10**9, rng.randrange(10**9)])
            q.append((x + 1, k))
            walk = []
            while x not in walk:
                walk.append(x)
                x = nxt[x]
            pos = walk.index(x)
            if k >= len(walk):
                k = pos + (k - pos) % (len(walk) - pos)
            answers.append(walk[k] + 1)
        yield case([(n, len(q)), [x + 1 for x in nxt], *q], answers)
