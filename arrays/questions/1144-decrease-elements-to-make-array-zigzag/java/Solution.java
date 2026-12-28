class Solution {
    public int movesToMakeZigzag(int[] nums) {
        if (nums.length < 2) return 0;
        return Math.min(cost(nums, 0), cost(nums, 1));
    }

    private int cost(int[] nums, int parity) {
        int moves = 0;
        for (int i = parity; i < nums.length; i += 2) {
            int neighbor = Integer.MAX_VALUE;
            if (i > 0) neighbor = Math.min(neighbor, nums[i - 1]);
            if (i + 1 < nums.length) neighbor = Math.min(neighbor, nums[i + 1]);
            moves += Math.max(0, nums[i] - neighbor + 1);
        }
        return moves;
    }
}
