// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int smallestRangeI(int[] nums, int k) {
        // Start the lower bound at the first value.
        int low = nums[0];
        // Start the upper bound at the first value.
        int high = nums[0];
        // Visit every number.
        for (int value : nums) {
            // Update the lower bound.
            low = Math.min(low, value);
            // Update the upper bound.
            high = Math.max(high, value);
        }
        // Clamp the remaining gap to zero.
        return Math.max(0, high - low - 2 * k);
    }
}