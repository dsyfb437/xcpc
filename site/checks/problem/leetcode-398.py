from collections import Counter
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    a = [-4] + [2] * 2 + [5] * 3 + [9] * 6
    rng.shuffle(a)
    queries = [-4, 2, 5, 9] * 2400
    rng.shuffle(queries)

    def picks(text):
        output = list(map(int, text.split()))
        if len(output) != len(queries):
            return False
        if any(i < 0 or i >= len(a) or a[i] != v for i, v in zip(output, queries)):
            return False
        # A broad frequency check catches fixed-index and off-by-one samplers.
        counts = Counter(output)
        for i, v in enumerate(a):
            expected = 2400 // a.count(v)
            if abs(counts[i] - expected) > 8 * expected**0.5:
                return False
        return True

    yield case([(len(a), len(queries)), a, queries], picks)
