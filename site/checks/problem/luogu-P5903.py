from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 8, 40, 215):
        for shape in ("chain", "star", "random"):
            order = list(range(1, n + 1))
            rng.shuffle(order)
            par = [0] * (n + 1)
            path = {order[0]: [order[0]]}
            for i, v in enumerate(order[1:], 1):
                p = {"chain": i - 1, "star": 0, "random": rng.randrange(i)}[shape]
                par[v] = order[p]
                path[v] = [v] + path[par[v]]
            q = 800
            s = rng.randint(1, 2**32 - 1)
            state = s

            def draw():
                nonlocal state
                state ^= state * 8192 % (2**32)
                state ^= state // 131072
                state ^= state * 32 % (2**32)
                return state

            ans = last = 0
            for i in range(1, q + 1):
                u = (draw() ^ last) % n + 1
                last = path[u][(draw() ^ last) % len(path[u])]
                ans ^= last * i
            yield case([(n, q, s), par[1:]], [ans])
