class Solution {
    public long[] findPrefixScore(int[] nums) {
        long[] ans = new long[nums.length];
        long score = 0;
        int largest = 0;
        for (int i = 0; i < nums.length; i++) {
            largest = Math.max(largest, nums[i]);
            score += (long) nums[i] + largest;
            ans[i] = score;
        }
        return ans;
    }
}