class Solution {
    public int minOperations(int[] nums) {
        int previous = nums[0], moves = 0;
        for (int i = 1; i < nums.length; i++) {
            if (nums[i] <= previous) {
                moves += previous + 1 - nums[i];
                previous++;
            } else previous = nums[i];
        }
        return moves;
    }
}