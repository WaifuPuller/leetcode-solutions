# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from bisect import bisect_left, insort

class Solution:
    def maxSumSubmatrix(self, matrix, k):
        rows, cols = len(matrix), len(matrix[0])
        best = float("-inf")
        for top in range(rows):
            totals = [0] * cols
            for bottom in range(top, rows):
                for col in range(cols):
                    totals[col] += matrix[bottom][col]
                prefixes = [0]
                current = 0
                for value in totals:
                    current += value
                    pos = bisect_left(prefixes, current - k)
                    if pos < len(prefixes):
                        best = max(best, current - prefixes[pos])
                    insort(prefixes, current)
        return best
