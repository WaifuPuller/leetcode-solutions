class Solution:  # Define the class LeetCode calls.
    def longestSubarray(self, nums):  # Define the method and its input parameters.
        left = 0  # Start the left edge at zero.
        zeroes = 0  # Count zeroes in the window.
        best = 0  # Start the best answer at zero.
        for right in range(len(nums)):  # Move the right edge forward.
            if nums[right] == 0:  # Check for an entering zero.
                zeroes += 1  # Count the zero.
            while zeroes > 1:  # Shrink until at most one zero remains.
                if nums[left] == 0:  # Check for a leaving zero.
                    zeroes -= 1  # Remove it from the count.
                left += 1  # Move the left edge forward.
            best = max(best, right - left)  # Window length minus one is right minus left.
        return best  # Return the best length after deletion.
