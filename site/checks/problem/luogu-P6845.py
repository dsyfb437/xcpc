from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n, w in [(2, 1), (6, 37), (11, 10**13), (16, 100)]:
        for parents in [
            [0] * (n - 1),
            list(range(n - 1)),
            [rng.randrange(i) for i in range(1, n)],
        ]:
            graph = [[] for _ in range(n)]
            weight = [rng.randrange(w) for _ in parents]
            q = 80
            rows = [(n, q, w)]
            for i, p in enumerate(parents):
                graph[p].append((i + 1, i))
                graph[i + 1].append((p, i))
                rows.append((p + 1, i + 2, weight[i]))
            answers = []
            last = 0
            for _ in range(q):
                i = rng.randrange(n - 1)
                value = rng.randrange(w)
                rows.append(((i - last) % (n - 1), (value - last) % w))
                weight[i] = value
                last = 0
                for src in range(n):
                    queue = [(src, -1, 0)]
                    for u, p, d in queue:
                        last = max(last, d)
                        queue.extend(
                            (v, u, d + weight[j]) for v, j in graph[u] if v != p
                        )
                answers.append(last)
            yield case(rows, answers)
