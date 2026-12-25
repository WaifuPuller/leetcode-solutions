# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def generate(self, numRows):
        f = [[1]]
        for i in range(numRows - 1):
            g = [1] + [a + b for a, b in zip(f[-1], f[-1][1:])] + [1]
            f.append(g)
        return f
