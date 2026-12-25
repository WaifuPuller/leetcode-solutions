# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def checkSubarraySum(self, nums, k):
        d = {0: -1}
        s = 0
        for i, x in enumerate(nums):
            s += x
            if k:
                s %= k
            if s not in d:
                d[s] = i
            elif i - d[s] > 1:
                return True
        return False
