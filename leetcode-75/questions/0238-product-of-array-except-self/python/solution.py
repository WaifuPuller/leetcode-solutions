class Solution:  # Define the class LeetCode calls.
    def productExceptSelf(self, nums):  # Define the method receiving the numbers.
        result = [1] * len(nums)  # Create one output slot per number, initially 1.
        left = 1  # Start the left product at the multiplication identity, 1.
        for i in range(len(nums)):  # Visit positions from left to right.
            result[i] = left  # Store the product of numbers before this position.
            left *= nums[i]  # Include the current number for the next position.
        right = 1  # Start the right product at 1.
        for i in range(len(nums) - 1, -1, -1):  # Visit positions backward, ending at index zero.
            result[i] *= right  # Multiply the stored left product by the right product.
            right *= nums[i]  # Include the current number for the next position to the left.
        return result  # Return the output list.
