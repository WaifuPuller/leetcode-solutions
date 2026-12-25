# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def deleteAndEarn(self, nums):
        if not nums:
            return 0
        points = [0] * (max(nums) + 1)
        for x in nums:
            points[x] += x
        two_back = previous = 0
        for value in points:
            current = max(previous, two_back + value)
            two_back, previous = previous, current
        return previous
