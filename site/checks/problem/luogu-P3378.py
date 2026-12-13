from random import Random

from checks.problem import case


def generate(seed):
    rng = Random(seed)
    for _ in range(8):
        heap = []
        ops = []
        answers = []
        for _ in range(400):
            op = rng.randint(1, 3) if heap else 1
            if op == 1:
                x = rng.randint(1, 20)
                heap.append(x)
                ops.append((1, x))
            elif op == 2:
                ops.append(2)
                answers.append(min(heap))
            else:
                ops.append(3)
                heap.remove(min(heap))
        yield case([len(ops), *ops], answers)
