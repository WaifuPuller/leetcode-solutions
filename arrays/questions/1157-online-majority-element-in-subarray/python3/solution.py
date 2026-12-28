from bisect import bisect_left, bisect_right

class MajorityChecker:
    def __init__(self, arr: list[int]):
        self.n = len(arr)
        self.positions = {}
        self.tree = [(0, 0)] * (2 * self.n)
        for i, value in enumerate(arr):
            self.positions.setdefault(value, []).append(i)
            self.tree[self.n + i] = (value, 1)
        for i in range(self.n - 1, 0, -1):
            self.tree[i] = self.merge(self.tree[2 * i], self.tree[2 * i + 1])

    def merge(self, a, b):
        if a[1] == 0:
            return b
        if b[1] == 0:
            return a
        if a[0] == b[0]:
            return (a[0], a[1] + b[1])
        if a[1] >= b[1]:
            return (a[0], a[1] - b[1])
        return (b[0], b[1] - a[1])

    def query(self, left: int, right: int, threshold: int) -> int:
        l, r = left + self.n, right + self.n + 1
        result = (0, 0)
        while l < r:
            if l & 1:
                result = self.merge(result, self.tree[l])
                l += 1
            if r & 1:
                r -= 1
                result = self.merge(result, self.tree[r])
            l //= 2
            r //= 2
        value = result[0]
        if value not in self.positions:
            return -1
        places = self.positions[value]
        count = bisect_right(places, right) - bisect_left(places, left)
        return value if count >= threshold else -1
