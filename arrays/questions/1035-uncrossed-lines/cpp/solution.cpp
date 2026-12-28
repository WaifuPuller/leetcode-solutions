class Solution {
public:
    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {
        vector<int> dp(nums2.size() + 1, 0);
        for (int a : nums1) {
            int diagonal = 0;
            for (int j = 1; j <= (int)nums2.size(); ++j) {
                int above = dp[j];
                if (a == nums2[j - 1]) dp[j] = diagonal + 1;
                else dp[j] = max(dp[j], dp[j - 1]);
                diagonal = above;
            }
        }
        return dp.back();
    }
};
