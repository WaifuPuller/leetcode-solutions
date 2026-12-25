# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def xorGame(self, nums):
        value = 0
        for x in nums:
            value ^= x
        return len(nums) % 2 == 0 or value == 0
