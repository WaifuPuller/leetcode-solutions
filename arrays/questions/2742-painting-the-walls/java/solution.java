class Solution {
    public int paintWalls(int[] cost, int[] time) {
        int n = cost.length;
        int[] dp = new int[n + 1];
        java.util.Arrays.fill(dp, 1000000000);
        dp[0] = 0;
        for (int i = 0; i < n; i++) {
            for (int need = n; need > 0; need--) {
                dp[need] = Math.min(dp[need], cost[i] + dp[Math.max(0, need - time[i] - 1)]);
            }
        }
        return dp[n];
    }
}
