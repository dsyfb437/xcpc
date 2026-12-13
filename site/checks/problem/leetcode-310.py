from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in [1, 2, 3, 4, 9, 12, 36, 65]:
        labels = list(range(n))
        rng.shuffle(labels)
        for parents in [
            [0] * (n - 1),
            list(range(n - 1)),
            [rng.randrange(i) for i in range(1, n)],
        ]:
            g = [[] for _ in labels]
            edges = []
            for u, p in zip(labels[1:], parents):
                v = labels[p]
                edges.append((u, v))
                g[u].append(v)
                g[v].append(u)
            heights = []
            for src in range(n):
                q = [(src, -1, 0)]
                for u, p, d in q:
                    q.extend((v, u, d + 1) for v in g[u] if v != p)
                heights.append(q[-1][2])
            roots = [i for i, h in enumerate(heights) if h == min(heights)]

            def centers(text):
                return sorted(map(int, text.split())) == roots

            yield case([n, *edges], centers)
