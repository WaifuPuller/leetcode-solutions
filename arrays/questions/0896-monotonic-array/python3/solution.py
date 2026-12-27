# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def isMonotonic(self, nums):
        # Both orderings are initially possible.
        increasing = decreasing = True
        for i in range(1, len(nums)):
            # A downward step rules out nondecreasing order.
            if nums[i] < nums[i - 1]:
                increasing = False
            # An upward step rules out nonincreasing order.
            if nums[i] > nums[i - 1]:
                decreasing = False
        return increasing or decreasing
