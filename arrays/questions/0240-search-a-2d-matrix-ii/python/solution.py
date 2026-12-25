# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from bisect import bisect_left

class Solution:
    def searchMatrix(self, matrix, target):
        for row in matrix:
            j = bisect_left(row, target)
            if j < len(matrix[0]) and row[j] == target:
                return True
        return False
