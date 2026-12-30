class Solution {
    private int dfs(int[] nums, int k, int i, int[] used) {
        if (i == nums.length) return 1;
        int total = dfs(nums, k, i+1, used), x = nums[i];
        if ((x < k || used[x-k] == 0) && used[x+k] == 0) {
            used[x]++;
            total += dfs(nums, k, i+1, used);
            used[x]--;
        }
        return total;
    }
    public int beautifulSubsets(int[] nums, int k) {
        int max = 0;
        for (int x : nums) max = Math.max(max, x);
        return dfs(nums, k, 0, new int[max+k+1]) - 1;
    }
}
