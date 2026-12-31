class Solution(object):
    def maximizeSum(self, nums, k):
        largest = max(nums)
        return k * largest + k * (k - 1) // 2