class Solution {
    public int numberOfGoodSubarraySplits(int[] nums) {
        int previous = -1;
        long ways = 1;
        for (int i = 0; i < nums.length; i++) {
            if (nums[i] == 1) {
                if (previous != -1) ways = ways * (i - previous) % 1000000007;
                previous = i;
            }
        }
        return previous == -1 ? 0 : (int)ways;
    }
}
