// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
        const int mod = 1000000007;
        vector<vector<int>> dp(n + 1, vector<int>(minProfit + 1));
        // There is one way to choose no jobs.
        dp[0][0] = 1;
        for (int i = 0; i < group.size(); ++i) {
            int people = group[i], gain = profit[i];
            // Walk downward to avoid reusing this job.
            for (int used = n - people; used >= 0; --used) {
                for (int earned = 0; earned <= minProfit; ++earned) {
                    // Cap profit at the target.
                    int next = min(minProfit, earned + gain);
                    // Add the ways that include this job.
                    dp[used + people][next] = (dp[used + people][next] + dp[used][earned]) % mod;
                }
            }
        }
        long long answer = 0;
        for (int used = 0; used <= n; ++used) answer += dp[used][minProfit];
        return answer % mod;
    }
};
