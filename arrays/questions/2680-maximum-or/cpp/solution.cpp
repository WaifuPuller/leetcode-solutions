class Solution {
public:
    long long maximumOr(vector<int>& nums, int k) {
        int n = nums.size();
        vector<long long> suffix(n + 1);
        for (int i = n - 1; i >= 0; --i) suffix[i] = suffix[i+1] | nums[i];
        long long prefix = 0, best = 0;
        for (int i = 0; i < n; ++i) {
            best = max(best, prefix | ((long long)nums[i] << k) | suffix[i+1]);
            prefix |= nums[i];
        }
        return best;
    }
};