from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for n in [1, 2, 3, 5, 10, 31, 65]:
        people = list(range(1, n + 1))
        for identical in (True, False):

            def preferences():
                return {
                    u: people if identical else rng.sample(people, n) for u in people
                }

            women, men = preferences(), preferences()
            rows = [1, n]
            for group in (women, men):
                rows.extend((i, *group[i]) for i in people)

            def stable(text):
                data = list(map(int, text.split()))
                if (
                    len(data) != 2 * n
                    or sorted(data[::2]) != people
                    or sorted(data[1::2]) != people
                ):
                    return False
                wife = dict(zip(data[::2], data[1::2]))
                husband = {v: k for k, v in wife.items()}
                for man, pref in men.items():
                    for woman in pref[: pref.index(wife[man])]:
                        if women[woman].index(man) < women[woman].index(husband[woman]):
                            return False
                return True

            yield case(rows, stable)
