class Solution {
    public long findTheArrayConcVal(int[] nums) {
        int left = 0, right = nums.length - 1;
        long total = 0;
        while (left < right) {
            total += Long.parseLong(String.valueOf(nums[left]) + nums[right]);
            left++; right--;
        }
        if (left == right) total += nums[left];
        return total;
    }
}
