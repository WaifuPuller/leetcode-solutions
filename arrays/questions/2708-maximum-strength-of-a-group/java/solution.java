class Solution {
    public long maxStrength(int[] nums) {
        long high = nums[0], low = nums[0];
        for (int i = 1; i < nums.length; i++) {
            long x = nums[i], a = high*x, b = low*x;
            high = Math.max(Math.max(x, high), Math.max(a, b));
            low = Math.min(Math.min(x, low), Math.min(a, b));
        }
        return high;
    }
}