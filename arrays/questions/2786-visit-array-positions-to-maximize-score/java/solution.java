class Solution {
    public long maxScore(int[] nums, int x) {
        long[] best = {Long.MIN_VALUE / 4, Long.MIN_VALUE / 4};
        best[nums[0] % 2] = nums[0];
        for (int i = 1; i < nums.length; i++) {
            int p = nums[i] % 2;
            long candidate = nums[i] + Math.max(best[p], best[1 - p] - x);
            best[p] = Math.max(best[p], candidate);
        }
        return Math.max(best[0], best[1]);
    }
}
