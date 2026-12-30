class Solution {
    public int maxScore(int[] nums) {
        java.util.Arrays.sort(nums);
        long total = 0;
        int score = 0;
        for (int i = nums.length-1; i >= 0; i--) {
            total += nums[i];
            if (total <= 0) break;
            score++;
        }
        return score;
    }
}
