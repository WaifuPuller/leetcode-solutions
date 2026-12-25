# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def arrayPairSum(self, nums):
        nums.sort()
        return sum(nums[::2])
