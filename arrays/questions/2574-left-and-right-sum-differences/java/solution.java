class Solution {
    public int[] leftRightDifference(int[] nums) {
        int left = 0, right = 0;
        for (int x : nums) right += x;
        int[] result = new int[nums.length];
        for (int i = 0; i < nums.length; i++) {
            right -= nums[i];
            result[i] = Math.abs(left - right);
            left += nums[i];
        }
        return result;
    }
}
