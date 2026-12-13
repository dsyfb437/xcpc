from checks.problem.puzzles import puzzle_cases


def generate(seed):
    yield from puzzle_cases(seed, 4, 12)
