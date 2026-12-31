class Solution {
public:
    int paintWalls(vector<int>& cost, vector<int>& time) {
        int n = cost.size();
        vector<int> dp(n + 1, 1000000000);
        dp[0] = 0;
        for (int i = 0; i < n; i++) {
            for (int need = n; need > 0; need--) {
                dp[need] = min(dp[need], cost[i] + dp[max(0, need - time[i] - 1)]);
            }
        }
        return dp[n];
    }
};
