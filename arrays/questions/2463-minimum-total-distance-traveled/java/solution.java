class Solution {
    public long minimumTotalDistance(java.util.List<Integer> robot, int[][] factory) {
        java.util.Collections.sort(robot);
        java.util.Arrays.sort(factory, (a, b) -> Integer.compare(a[0], b[0]));
        int n = robot.size(), used = 0;
        long[] dp = new long[n + 1];
        java.util.Arrays.fill(dp, Long.MAX_VALUE / 4);
        dp[0] = 0;
        for (int[] f : factory) {
            for (int slot = 0; slot < f[1]; slot++) {
                used++;
                for (int i = Math.min(n, used); i >= 1; i--)
                    dp[i] = Math.min(dp[i], dp[i - 1] + Math.abs((long)robot.get(i - 1) - f[0]));
            }
        }
        return dp[n];
    }
}
