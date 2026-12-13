from collections import deque
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in (1, 2, 3, 8, 11, 200, 499, 500):
        for k in sorted({1, n, rng.randint(1, n), rng.randint(1, n)}):
            friends = deque(range(1, n + 1))
            while len(friends) > 1:
                friends.rotate(1 - k)
                friends.popleft()
            yield case([(n, k)], [friends[0]])
