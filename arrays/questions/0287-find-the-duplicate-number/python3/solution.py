# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def findDuplicate(self, nums):
        left, right = 1, len(nums) - 1
        while left < right:
            middle = (left + right) // 2
            count = sum(value <= middle for value in nums)
            if count > middle:
                right = middle
            else:
                left = middle + 1
        return left
