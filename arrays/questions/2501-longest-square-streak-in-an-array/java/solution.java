class Solution {
    public int longestSquareStreak(int[] nums) {
        java.util.Arrays.sort(nums);
        int max = nums[nums.length - 1];
        int[] lengths = new int[max + 1];
        boolean[] present = new boolean[max + 1];
        for (int x : nums) present[x] = true;
        int best = 0;
        for (int x : nums) {
            if (lengths[x] == 0) lengths[x] = 1;
            best = Math.max(best, lengths[x]);
            if (x <= max / x && present[x * x])
                lengths[x * x] = Math.max(lengths[x * x], lengths[x] + 1);
        }
        return best >= 2 ? best : -1;
    }
}
