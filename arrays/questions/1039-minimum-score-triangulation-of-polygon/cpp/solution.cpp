class Solution {
public:
    int minScoreTriangulation(vector<int>& values) {
        int n = values.size();
        vector<vector<int>> dp(n, vector<int>(n, 0));
        for (int length = 3; length <= n; ++length) {
            for (int left = 0; left + length <= n; ++left) {
                int right = left + length - 1, best = INT_MAX;
                for (int mid = left + 1; mid < right; ++mid) {
                    best = min(best, dp[left][mid] + dp[mid][right] +
                        values[left] * values[mid] * values[right]);
                }
                dp[left][right] = best;
            }
        }
        return dp[0][n - 1];
    }
};
