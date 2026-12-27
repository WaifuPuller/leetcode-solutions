# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def smallestRangeII(self, nums, k):
        # Sort a copy in ascending order.
        values = sorted(nums)
        # Start with the original range.
        best = values[-1] - values[0]
        # Try each possible split.
        for i in range(len(values) - 1):
            # Find the largest adjusted value.
            high = max(values[i] + k, values[-1] - k)
            # Find the smallest adjusted value.
            low = min(values[i + 1] - k, values[0] + k)
            # Keep the smallest range.
            best = min(best, high - low)
        return best