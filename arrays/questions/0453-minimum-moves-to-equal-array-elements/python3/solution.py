# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def minMoves(self, nums):
        return sum(nums) - min(nums) * len(nums)
