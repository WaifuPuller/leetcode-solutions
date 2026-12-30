class Solution {
    public int minCost(int[] nums, int k) {
        int n = nums.length;
        int[] dp = new int[n + 1];
        for (int end = 1; end <= n; end++) {
            dp[end] = Integer.MAX_VALUE;
            java.util.Map<Integer, Integer> counts = new java.util.HashMap<>();
            int trim = 0;
            for (int start = end - 1; start >= 0; start--) {
                int x = nums[start];
                int count = counts.getOrDefault(x, 0) + 1;
                counts.put(x, count);
                if (count == 2) trim += 2;
                else if (count > 2) trim++;
                dp[end] = Math.min(dp[end], dp[start] + k + trim);
            }
        }
        return dp[n];
    }
}
