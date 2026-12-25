# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def findDisappearedNumbers(self, nums):
        s = set(nums)
        return [x for x in range(1, len(nums) + 1) if x not in s]
