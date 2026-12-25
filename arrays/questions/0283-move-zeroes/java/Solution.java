class Solution {  // Define the class LeetCode calls.
    public void moveZeroes(int[] nums) {  // Define a method that changes the array and returns no value.
        int write = 0;  // Start the next output position at zero.
        for (int value : nums) {  // Visit each number in order.
            if (value != 0) nums[write++] = value;  // Copy a nonzero value and advance the write position.
        }  // Close the current block or class.
        while (write < nums.length) nums[write++] = 0;  // Fill the remaining positions with zero.
    }  // Close the current block or class.
}  // Close the current block or class.
