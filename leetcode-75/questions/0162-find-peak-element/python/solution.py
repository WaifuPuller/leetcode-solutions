class Solution:  # Define the class used by LeetCode.
    def findPeakElement(self, nums):  # Define the method and its parameters.
        left, right = 0, len(nums) - 1  # Start with the whole array.
        while left < right:  # Stop when only one candidate remains.
            mid = left + (right - left) // 2  # Pick the middle index.
            if nums[mid] < nums[mid + 1]:  # Check whether the slope rises.
                left = mid + 1  # Keep the right side.
            else:  # The slope falls.
                right = mid  # Keep the middle and the left side.
        return left  # Return the remaining peak index.
