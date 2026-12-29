class Solution(object):
    def minStartValue(self, nums):
        prefix = 0
        lowest = 0
        for value in nums:
            prefix += value
            lowest = min(lowest, prefix)
        return 1 - lowest