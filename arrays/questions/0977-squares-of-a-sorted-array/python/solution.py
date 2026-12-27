# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def sortedSquares(self, nums):
        # Allocate the output.
        result = [0] * len(nums)
        # Track both ends.
        left, right = 0, len(nums) - 1
        # Fill the output backward.
        for write in range(len(nums) - 1, -1, -1):
            # Compare magnitudes.
            if abs(nums[left]) > abs(nums[right]):
                # Write the chosen square.
                result[write] = nums[left] * nums[left]
                left += 1
            else:
                # Write the chosen square.
                result[write] = nums[right] * nums[right]
                right -= 1
        return result