class Solution:
    def isGood(self, nums):
        nums = sorted(nums)
        n = len(nums) - 1
        return n >= 1 and nums == list(range(1, n + 1)) + [n]
