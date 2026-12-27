// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[] sortedSquares(int[] nums) {
        // Allocate the output.
        int[] result = new int[nums.length];
        int left = 0, right = nums.length - 1;
        for (int write = nums.length - 1; write >= 0; write--) {
            // Compare magnitudes.
            if (Math.abs(nums[left]) > Math.abs(nums[right])) {
                // Write the chosen square.
                result[write] = nums[left] * nums[left];
                left++;
            } else {
                // Write the chosen square.
                result[write] = nums[right] * nums[right];
                right--;
            }
        }
        return result;
    }
}