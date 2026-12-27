// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public boolean isMonotonic(int[] nums) {
        // Both orderings are initially possible.
        boolean increasing = true, decreasing = true;
        for (int i = 1; i < nums.length; i++) {
            // A downward step rules out nondecreasing order.
            if (nums[i] < nums[i - 1]) increasing = false;
            // An upward step rules out nonincreasing order.
            if (nums[i] > nums[i - 1]) decreasing = false;
        }
        return increasing || decreasing;
    }
}
