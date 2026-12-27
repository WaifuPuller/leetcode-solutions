# See ../README.md and explanation.md for the walkthrough.
class RLEIterator:
    def __init__(self, encoding):
        # Copy the encoding so counts can be reduced.
        self.data = list(encoding)
        # Start at the first count.
        self.index = 0

    def next(self, n):
        while self.index < len(self.data):
            count = self.data[self.index]
            # Consume only part of this run when it is enough.
            if n <= count:
                self.data[self.index] -= n
                return self.data[self.index + 1]
            # Consume the whole run and continue.
            n -= count
            self.index += 2
        return -1
