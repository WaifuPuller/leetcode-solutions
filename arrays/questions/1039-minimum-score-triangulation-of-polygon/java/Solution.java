class Solution {
    public int minScoreTriangulation(int[] values) {
        int n = values.length;
        int[][] dp = new int[n][n];
        for (int length = 3; length <= n; length++) {
            for (int left = 0; left + length <= n; left++) {
                int right = left + length - 1, best = Integer.MAX_VALUE;
                for (int mid = left + 1; mid < right; mid++) {
                    best = Math.min(best, dp[left][mid] + dp[mid][right] +
                        values[left] * values[mid] * values[right]);
                }
                dp[left][right] = best;
            }
        }
        return dp[0][n - 1];
    }
}
