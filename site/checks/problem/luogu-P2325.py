from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 3, 7, 19, 50):
        for shape in ("star", "path", "random"):
            edges = [
                (i, {"star": 1, "path": i - 1, "random": rng.randrange(1, i)}[shape])
                for i in range(2, n + 1)
            ]
            adj = [[] for _ in range(n + 1)]
            for i, j in edges:
                adj[i].append(j)
                adj[j].append(i)
            for b in sorted({1, n, rng.randint(1, n), max(n // 4, 1)}):

                def partition(text):
                    data = list(map(int, text.split()))
                    k = data[0]
                    if not 1 <= k <= n // b or len(data) != 1 + n + k:
                        return False
                    ids, cap = data[1 : n + 1], data[n + 1 :]
                    if set(ids) != set(range(1, k + 1)) or not all(
                        1 <= x <= n for x in cap
                    ):
                        return False
                    for i, capital in enumerate(cap, 1):
                        group = {j for j, v in enumerate(ids, 1) if v == i}
                        if not b <= len(group) <= 3 * b:
                            return False
                        # The capital may be external, all other vertices must belong to this province.
                        queue = [capital]
                        visited = {capital}
                        for u in queue:
                            for v in adj[u]:
                                if v in group and v not in visited:
                                    queue.append(v)
                                    visited.add(v)
                        if not group <= visited:
                            return False
                    return True

                yield case([(n, b), *edges], partition)
