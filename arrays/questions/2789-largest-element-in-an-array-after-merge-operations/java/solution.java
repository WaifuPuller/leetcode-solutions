class Solution {
    public long maxArrayValue(int[] nums) {
        long value = nums[nums.length - 1];
        for (int i = nums.length - 2; i >= 0; i--) {
            if (nums[i] <= value) value += nums[i];
            else value = nums[i];
        }
        return value;
    }
}
