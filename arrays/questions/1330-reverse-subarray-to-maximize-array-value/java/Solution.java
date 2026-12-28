class Solution {
    public int maxValueAfterReverse(int[] nums) {
        int base = 0, gain = 0;
        int maxLow = Integer.MIN_VALUE, minHigh = Integer.MAX_VALUE;
        for (int i = 0; i + 1 < nums.length; i++) {
            int a = nums[i], b = nums[i + 1], gap = Math.abs(a - b);
            base += gap;
            gain = Math.max(gain, Math.abs(nums[0] - b) - gap);
            gain = Math.max(gain, Math.abs(a - nums[nums.length - 1]) - gap);
            maxLow = Math.max(maxLow, Math.min(a, b));
            minHigh = Math.min(minHigh, Math.max(a, b));
        }
        if (nums.length > 1) gain = Math.max(gain, 2 * (maxLow - minHigh));
        return base + gain;
    }
}