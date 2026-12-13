"""Measure exact distances by reverse BFS from the solved board."""

from random import Random

from checks.problem import case


def puzzle_cases(seed, side, depth):
    rng = Random(seed)
    size = side * side
    goal = tuple(range(1, size)) + (0,)
    seen = {goal}
    level = [goal]
    for steps in range(depth + 1):
        board = rng.choice(level)
        yield case([board[i : i + side] for i in range(0, size, side)], [steps])
        if steps == depth:
            return
        successors = []
        for a in level:
            i = a.index(0)
            for j in (i - 1, i + 1, i - side, i + side):
                if not 0 <= j < size or abs(i // side - j // side) + abs(i % side - j % side) != 1:
                    continue
                b = list(a)
                b[i], b[j] = b[j], b[i]
                b = tuple(b)
                if b not in seen:
                    seen.add(b)
                    successors.append(b)
        level = successors
