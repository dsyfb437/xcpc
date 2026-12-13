from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 3, 8, 19, 64):
        a = [rng.randint(0, 4) for _ in range(n)]
        sets = {1: [i for i, c in enumerate(a, 1) for _ in range(c)]}
        last = 1
        rows = [(n, 300), a]
        answers = []
        for _ in range(300):
            p = rng.choice(list(sets))
            values = sets[p]
            op = rng.randrange(5)
            if op == 1 and len(sets) == 1:
                op = 0
            if op in (0, 3):
                x = rng.randint(1, n)
                y = rng.randint(x, n)
                rows.append((op, p, x, y))
                band = [v for v in values if x <= v <= y]
                if op == 0:
                    sets[p] = [v for v in values if not x <= v <= y]
                    last += 1
                    sets[last] = band
                else:
                    answers.append(len(band))
            elif op == 1:
                other = rng.choice([k for k in sets if k != p])
                rows.append((1, p, other))
                values.extend(sets.pop(other))
            elif op == 2:
                cnt = rng.randint(1, 12)
                v = rng.randint(1, n)
                rows.append((2, p, cnt, v))
                values.extend([v] * cnt)
            else:
                k = rng.randint(1, len(values) + 1)
                rows.append((4, p, k))
                answers.append(sorted(values)[k - 1] if k <= len(values) else -1)
        yield case(rows, answers)
