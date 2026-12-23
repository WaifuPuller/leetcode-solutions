class Solution:  # Define the class LeetCode calls.
    def pivotIndex(self, nums):  # Define the method and its input parameters.
        total = sum(nums)  # Add all input numbers.
        left = 0  # Start with no values on the left.
        for i, value in enumerate(nums):  # Visit each index and its value.
            if left == total - left - value:  # Compare the left sum with the calculated right sum.
                return i  # Return the first matching index.
            left += value  # Include this value in the left sum for the next position.
        return -1  # Return -1 when no position matches.
