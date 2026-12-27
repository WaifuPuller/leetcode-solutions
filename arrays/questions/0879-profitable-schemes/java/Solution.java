// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int profitableSchemes(int n, int minProfit, int[] group, int[] profit) {
        int mod = 1000000007;
        int[][] dp = new int[n + 1][minProfit + 1];
        // There is one way to choose no jobs.
        dp[0][0] = 1;
        for (int i = 0; i < group.length; i++) {
            int people = group[i], gain = profit[i];
            // Walk downward to avoid reusing this job.
            for (int used = n - people; used >= 0; used--) {
                for (int earned = 0; earned <= minProfit; earned++) {
                    // Cap profit at the target.
                    int next = Math.min(minProfit, earned + gain);
                    // Add the ways that include this job.
                    dp[used + people][next] = (dp[used + people][next] + dp[used][earned]) % mod;
                }
            }
        }
        // Sum the qualifying counts.
        long answer = 0;
        for (int used = 0; used <= n; used++) answer += dp[used][minProfit];
        return (int)(answer % mod);
    }
}
