from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (2, 5, 27, 48, 129, 240):
        for chain in (True, False):
            edges = [(v, v - 1 if chain else rng.randint(1, v - 1)) for v in range(2, n + 1)]
            adj = [[] for _ in range(n + 1)]
            for u, v in edges:
                adj[u].append(v)
                adj[v].append(u)
            rows = [(n, 250), *edges]
            answers = []
            red = {1}
            for _ in range(250):
                u = rng.randint(1, n)
                if u not in red and rng.randrange(3) == 0:
                    red.add(u)
                    rows.append((1, u))
                    continue
                rows.append((2, u))
                queue = [(u, 0, 0)]
                for v, parent, dist in queue:
                    if v in red:
                        answers.append(dist)
                        break
                    queue.extend((w, v, dist + 1) for w in adj[v] if w != parent)
            yield case(rows, answers)
