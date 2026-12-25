class Solution:  # Define the class LeetCode calls.
    def longestOnes(self, nums, k):  # Define the method and its input parameters.
        left = 0  # Start the left edge at zero.
        zeroes = 0  # Count zeroes in the window.
        best = 0  # Start the longest length at zero.
        for right in range(len(nums)):  # Move the right edge across the array.
            if nums[right] == 0:  # Check whether the entering value is zero.
                zeroes += 1  # Count the entering zero.
            while zeroes > k:  # Shrink while the window has too many zeroes.
                if nums[left] == 0:  # Check whether the leaving value is zero.
                    zeroes -= 1  # Remove that zero from the count.
                left += 1  # Move the left edge forward.
            best = max(best, right - left + 1)  # Measure the valid window and keep the longest.
        return best  # Return the longest length.
