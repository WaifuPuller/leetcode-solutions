class Solution {
public:
    int minCost(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> dp(n + 1);
        for (int end = 1; end <= n; ++end) {
            dp[end] = INT_MAX;
            unordered_map<int, int> counts;
            int trim = 0;
            for (int start = end - 1; start >= 0; --start) {
                int count = ++counts[nums[start]];
                if (count == 2) trim += 2;
                else if (count > 2) ++trim;
                dp[end] = min(dp[end], dp[start] + k + trim);
            }
        }
        return dp[n];
    }
};
