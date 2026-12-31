class Solution {
    public int maximizeSum(int[] nums, int k) {
        int largest = nums[0];
        for (int v : nums) largest = Math.max(largest, v);
        return k * largest + k * (k - 1) / 2;
    }
}