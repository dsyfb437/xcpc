from collections import defaultdict
from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    groups = [
        ["a"],
        ["a", "a"],
        ["ab", "b", "ba", "ac"],
        ["a" * i for i in range(1, 12)],
    ]
    for _ in range(30):
        groups.append(
            ["".join(rng.choices("abcd", k=rng.randint(1, 12))) for _ in range(rng.randint(1, 9))]
        )
    for words in groups:
        # Equal end-position sets identify a state. The initial state represents the empty string.
        ends = defaultdict(set)
        for index, s in enumerate(words):
            for i in range(len(s)):
                for j in range(i + 1, len(s) + 1):
                    ends[s[i:j]].add((index, j))
        states = 1 + len({frozenset(items) for items in ends.values()})
        yield case([len(words), *words], [len(ends), states])
