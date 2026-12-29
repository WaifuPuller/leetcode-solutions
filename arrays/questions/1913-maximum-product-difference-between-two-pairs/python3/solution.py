class Solution:
    def maxProductDifference(self, nums):
        values = sorted(nums)
        n = len(values)
        return values[n - 1] * values[n - 2] - values[0] * values[1]