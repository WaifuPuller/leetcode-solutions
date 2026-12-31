class Solution {
    public int[] getSubarrayBeauty(int[] nums, int k, int x) {
        int[] count = new int[51], ans = new int[nums.length - k + 1];
        for (int i = 0; i < nums.length; i++) {
            if (nums[i] < 0) count[nums[i] + 50]++;
            if (i >= k && nums[i - k] < 0) count[nums[i - k] + 50]--;
            if (i >= k - 1) {
                int left = x;
                for (int v = -50; v < 0; v++) {
                    left -= count[v + 50];
                    if (left <= 0) { ans[i - k + 1] = v; break; }
                }
            }
        }
        return ans;
    }
}