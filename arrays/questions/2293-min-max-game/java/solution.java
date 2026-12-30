class Solution {
    public int minMaxGame(int[] nums) {
        while (nums.length > 1) {
            int[] next = new int[nums.length / 2];
            for (int i = 0; i < next.length; i++)
                next[i] = i % 2 == 0 ? Math.min(nums[2*i], nums[2*i+1]) : Math.max(nums[2*i], nums[2*i+1]);
            nums = next;
        }
        return nums[0];
    }
}
