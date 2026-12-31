class Solution {
    public int longestAlternatingSubarray(int[] nums, int threshold) {
        int best = 0, current = 0;
        for (int i = 0; i < nums.length; i++) {
            if (nums[i] > threshold) current = 0;
            else if (current > 0 && nums[i] % 2 != nums[i - 1] % 2) current++;
            else current = nums[i] % 2 == 0 ? 1 : 0;
            best = Math.max(best, current);
        }
        return best;
    }
}
