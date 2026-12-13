"""Independent input and answer generators for classic tasks."""


def lines(rows):
    def line(row):
        if isinstance(row, (tuple, list)):
            return " ".join(map(str, row))
        return str(row)

    return "".join(line(row) + "\n" for row in rows)


def case(rows, answers):
    return lines(rows), answers if callable(answers) else lines(answers)
