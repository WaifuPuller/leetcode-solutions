class Solution {
public:
    int mergeStones(vector<int>& stones, int k) {
        int n = stones.size();
        if ((n - 1) % (k - 1) != 0) return -1;
        vector<int> prefix(n + 1, 0);
        for (int i = 0; i < n; ++i) prefix[i + 1] = prefix[i] + stones[i];
        vector<vector<int>> dp(n, vector<int>(n, 0));
        for (int length = k; length <= n; ++length) {
            for (int left = 0; left + length <= n; ++left) {
                int right = left + length - 1;
                int best = INT_MAX;
                for (int mid = left; mid < right; mid += k - 1) {
                    best = min(best, dp[left][mid] + dp[mid + 1][right]);
                }
                if ((length - 1) % (k - 1) == 0) {
                    best += prefix[right + 1] - prefix[left];
                }
                dp[left][right] = best;
            }
        }
        return dp[0][n - 1];
    }
};
