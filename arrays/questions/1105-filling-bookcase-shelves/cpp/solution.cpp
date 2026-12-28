class Solution {
public:
    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
        int n = books.size();
        vector<int> dp(n + 1, 0);
        for (int end = 1; end <= n; ++end) {
            dp[end] = INT_MAX;
            int width = 0, height = 0;
            for (int start = end - 1; start >= 0; --start) {
                width += books[start][0];
                if (width > shelfWidth) break;
                height = max(height, books[start][1]);
                dp[end] = min(dp[end], dp[start] + height);
            }
        }
        return dp[n];
    }
};
