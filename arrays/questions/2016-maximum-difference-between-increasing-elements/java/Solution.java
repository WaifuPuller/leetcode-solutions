class Solution {
    public int maximumDifference(int[] nums) {
        int smallest = nums[0], best = -1;
        for (int i = 1; i < nums.length; i++) {
            if (nums[i] > smallest) best = Math.max(best, nums[i] - smallest);
            else smallest = nums[i];
        }
        return best;
    }
}