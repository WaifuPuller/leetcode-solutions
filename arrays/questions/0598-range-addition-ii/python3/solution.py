# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def maxCount(self, m, n, ops):
        for a, b in ops:
            m = min(m, a)
            n = min(n, b)
        return m * n
