# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def largestPerimeter(self, nums):
        # Sort the sides descending.
        values = sorted(nums, reverse=True)
        for i in range(len(values) - 2):
            # Check the triangle inequality.
            if values[i + 1] + values[i + 2] > values[i]:
                return values[i] + values[i + 1] + values[i + 2]
        return 0