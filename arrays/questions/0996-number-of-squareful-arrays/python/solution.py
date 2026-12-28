# See ../README.md and explanation.md for the walkthrough.
from math import sqrt

class Solution:
    def numSquarefulPerms(self, nums):
        nums = sorted(nums)
        n = len(nums)
        adjacent = [[False] * n for _ in range(n)]
        for i in range(n):
            for j in range(n):
                s = nums[i] + nums[j]
                root = int(sqrt(s))
                adjacent[i][j] = root * root == s
        memo = {}

        def visit(mask, last):
            if mask == (1 << n) - 1:
                return 1
            key = (mask, last)
            if key in memo:
                return memo[key]
            total = 0
            for i in range(n):
                if mask & (1 << i):
                    continue
                if i > 0 and nums[i] == nums[i - 1] and not (mask & (1 << (i - 1))):
                    continue
                if last >= 0 and not adjacent[last][i]:
                    continue
                total += visit(mask | (1 << i), i)
            memo[key] = total
            return total

        return visit(0, -1)
