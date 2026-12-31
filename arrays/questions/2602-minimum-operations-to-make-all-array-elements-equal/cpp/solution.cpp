class Solution {
public:
    vector<long long> minOperations(vector<int>& nums, vector<int>& queries) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<long long> prefix(n + 1, 0), answer;
        for (int i = 0; i < n; ++i) prefix[i + 1] = prefix[i] + nums[i];
        for (int q : queries) {
            int k = lower_bound(nums.begin(), nums.end(), q) - nums.begin();
            long long left = 1LL * q * k - prefix[k];
            long long right = prefix[n] - prefix[k] - 1LL * q * (n - k);
            answer.push_back(left + right);
        }
        return answer;
    }
};