from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in [3, 4, 5, 6, 7, 8, 10, 20, 80]:
        for code in ([1] * (n - 2), [rng.randint(1, n) for _ in range(n - 2)]):

            def encodes_to_input(text):
                data = list(map(int, text.split()))
                if len(data) != 2 * (n - 1) or not all(1 <= x <= n for x in data):
                    return False
                adj = [set() for _ in range(n + 1)]
                for u, v in zip(data[::2], data[1::2]):
                    if u == v or u in adj[v]:
                        return False
                    adj[u].add(v)
                    adj[v].add(u)
                for parent in code:
                    leaf = next((i for i in range(1, n + 1) if len(adj[i]) == 1), 0)
                    if adj[leaf] != {parent}:
                        return False
                    adj[parent].remove(leaf)
                    adj[leaf].clear()
                return sum(len(row) == 1 for row in adj) == 2

            yield case([n, code], encodes_to_input)
