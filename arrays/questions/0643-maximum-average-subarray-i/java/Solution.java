class Solution {  // Define the class LeetCode calls.
    public double findMaxAverage(int[] nums, int k) {  // Define the method and its input parameters.
        long current = 0;  // Start the window sum at zero.
        for (int i = 0; i < k; i++) current += nums[i];  // Add the first k numbers.
        long best = current;  // Remember the first sum.
        for (int i = k; i < nums.length; i++) {  // Visit each new rightmost position.
            current += nums[i] - nums[i - k];  // Add the entering value and subtract the leaving value.
            best = Math.max(best, current);  // Keep the larger sum.
        }  // Close the current block or class.
        return (double) best / k;  // Convert to a decimal number and divide by k.
    }  // Close the current block or class.
}  // Close the current block or class.
