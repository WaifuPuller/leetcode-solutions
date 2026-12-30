class Solution {
    public int minimizeArrayValue(int[] nums) {
        long total = 0, best = 0;
        for (int i = 0; i < nums.length; i++) {
            total += nums[i];
            long count = i + 1L;
            best = Math.max(best, (total + count - 1) / count);
        }
        return (int) best;
    }
}
