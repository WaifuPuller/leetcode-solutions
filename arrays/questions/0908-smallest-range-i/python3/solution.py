# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def smallestRangeI(self, nums, k):
        # Find the smallest value.
        low = min(nums)
        # Find the largest value.
        high = max(nums)
        # Clamp the remaining gap to zero.
        return max(0, high - low - 2 * k)