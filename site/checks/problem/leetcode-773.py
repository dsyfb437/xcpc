from itertools import permutations
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    moves = [(1, 3), (0, 2, 4), (1, 5), (0, 4), (1, 3, 5), (2, 4)]
    end = (1, 2, 3, 4, 5, 0)
    queue = [end]
    distance = {end: 0}
    for p in queue:
        i = p.index(0)
        for j in moves[i]:
            q = list(p)
            q[i], q[j] = q[j], q[i]
            state = tuple(q)
            if state not in distance:
                queue.append(state)
                distance[state] = distance[p] + 1
    assert len(distance) == 360
    for p in [end, max(distance, key=distance.get)] + rng.sample(
        list(permutations(range(6))), 25
    ):
        yield case([p[:3], p[3:]], [distance.get(p, -1)])
