def generate(seed):
    from fractions import Fraction
    from random import Random

    rng = Random(seed)
    lines = []
    digits = [0, 1, 2, 6, 8, 9, 10, 17, 18, 27, 28, 50, 180, 350, 742]

    def number():
        n = rng.choice(digits)
        return rng.choice([10**n - 1, 10**n, rng.randrange(10**n)])

    lines.append("640")
    for _ in range(640):
        x = number()
        y = number()
        if x < y:
            x, y = y, x
        d = rng.choice([1, 2, 998244353, 2**31 - 1, rng.randrange(1, 2**31)])
        lines.append(
            f"{'0' * rng.randrange(10)}{x} {'0' * rng.randrange(8)}{y} {d} {x + y} {x - y} {x * y} {x // d} {x % d}"
        )
    hi = 2**63 - 1
    lo = -hi - 1

    def frac():
        while True:

            def value():
                return rng.choice(
                    [
                        lo,
                        lo + 1,
                        -10,
                        -3,
                        -2,
                        -1,
                        0,
                        1,
                        2,
                        3,
                        hi,
                        hi - 1,
                        rng.randint(lo, hi),
                    ]
                )

            x, y = value(), value()
            if not y:
                continue
            f = Fraction(x, y)
            if lo <= f.numerator <= hi and f.denominator <= hi:
                return (x, y, f)

    def show(f):
        if f is None:
            return "0 0 0"
        if lo <= f.numerator <= hi and f.denominator <= hi:
            return f"1 {f.numerator} {f.denominator}"
        return "-1 0 0"

    lines.append("2600")
    for _ in range(2600):
        a, b, x = frac()
        c, d, y = frac()
        res = " ".join(map(show, [x, y, x + y, x - y, x * y, x / y if y else None]))
        lines.append(f"{a} {b} {c} {d} {int(x > y) - int(x < y)} {res}")
    return "\n".join(lines) + "\n"
