class Solution:  # Define the class LeetCode calls.
    def moveZeroes(self, nums):  # Define the method that changes the input list.
        write = 0  # Start the next output position at zero.
        for value in nums:  # Visit each value in order.
            if value != 0:  # Skip values equal to zero.
                nums[write] = value  # Copy this nonzero value to the next output position.
                write += 1  # Advance the write position.
        while write < len(nums):  # Visit remaining positions.
            nums[write] = 0  # Fill this position with zero.
            write += 1  # Advance to the next position.
