class Solution:
    def findValueOfPartition(self, nums):
        ordered = sorted(nums)
        return min(ordered[i] - ordered[i - 1] for i in range(1, len(ordered)))
