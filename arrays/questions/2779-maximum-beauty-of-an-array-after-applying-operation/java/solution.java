class Solution {
    public int maximumBeauty(int[] nums, int k) {
        java.util.Arrays.sort(nums);
        int left = 0, best = 0;
        for (int right = 0; right < nums.length; right++) {
            while (nums[right] - nums[left] > 2 * k) left++;
            best = Math.max(best, right - left + 1);
        }
        return best;
    }
}
