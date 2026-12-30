class Solution {
    private long atMost(int[] nums, long limit) {
        int left = 0, right = nums.length - 1;
        long count = 0;
        while (left < right) {
            if ((long)nums[left] + nums[right] <= limit) { count += right - left; left++; }
            else right--;
        }
        return count;
    }
    public long countFairPairs(int[] nums, int lower, int upper) {
        java.util.Arrays.sort(nums);
        return atMost(nums, upper) - atMost(nums, (long)lower - 1);
    }
}
