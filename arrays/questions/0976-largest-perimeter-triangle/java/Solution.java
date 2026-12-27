// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int largestPerimeter(int[] nums) {
        // Sort the sides ascending.
        Arrays.sort(nums);
        for (int i = nums.length - 1; i >= 2; i--) {
            // Check the triangle inequality.
            if (nums[i - 1] + nums[i - 2] > nums[i]) {
                return nums[i] + nums[i - 1] + nums[i - 2];
            }
        }
        return 0;
    }
}