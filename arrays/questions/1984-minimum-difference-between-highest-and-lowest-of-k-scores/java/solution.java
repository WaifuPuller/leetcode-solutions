class Solution {
    public int minimumDifference(int[] nums, int k) {
        java.util.Arrays.sort(nums);
        int best = nums[k - 1] - nums[0];
        for (int i = k; i < nums.length; i++) {
            best = Math.min(best, nums[i] - nums[i - k + 1]);
        }
        return best;
    }
}
