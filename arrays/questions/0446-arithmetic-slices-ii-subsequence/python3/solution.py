# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from collections import defaultdict

class Solution:
    def numberOfArithmeticSlices(self, nums):
        f = [defaultdict(int) for _ in nums]
        ans = 0
        for i, x in enumerate(nums):
            for j, y in enumerate(nums[:i]):
                d = x - y
                ans += f[j][d]
                f[i][d] += f[j][d] + 1
        return ans
