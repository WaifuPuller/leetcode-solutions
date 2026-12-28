class Solution {
public:
    int longestArithSeqLength(vector<int>& nums) {
        vector<unordered_map<int, int>> dp(nums.size());
        int best = 1;
        for (int right = 0; right < (int)nums.size(); ++right) {
            for (int left = 0; left < right; ++left) {
                int diff = nums[right] - nums[left];
                auto it = dp[left].find(diff);
                int length = (it == dp[left].end() ? 1 : it->second) + 1;
                dp[right][diff] = max(dp[right][diff], length);
                best = max(best, length);
            }
        }
        return best;
    }
};
