class CustomStack(object):
    def __init__(self, maxSize):
        self.values = []
        self.limit = maxSize

    def push(self, x):
        if len(self.values) < self.limit:
            self.values.append(x)

    def pop(self):
        if not self.values:
            return -1
        return self.values.pop()

    def increment(self, k, val):
        for i in range(min(k, len(self.values))):
            self.values[i] += val