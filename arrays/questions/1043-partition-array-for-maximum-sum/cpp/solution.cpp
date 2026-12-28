class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> dp(n + 1, 0);
        for (int end = 1; end <= n; ++end) {
            int largest = 0;
            for (int length = 1; length <= min(k, end); ++length) {
                largest = max(largest, arr[end - length]);
                dp[end] = max(dp[end], dp[end - length] + largest * length);
            }
        }
        return dp[n];
    }
};
