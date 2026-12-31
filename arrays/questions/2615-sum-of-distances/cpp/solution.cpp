class Solution {
public:
    vector<long long> distance(vector<int>& nums) {
        int n = nums.size();
        vector<long long> ans(n, 0);
        unordered_map<int, pair<long long, long long>> seen;
        for (int i = 0; i < n; ++i) {
            auto& item = seen[nums[i]];
            ans[i] = i * item.first - item.second;
            ++item.first;
            item.second += i;
        }
        seen.clear();
        for (int i = n - 1; i >= 0; --i) {
            auto& item = seen[nums[i]];
            ans[i] += item.second - i * item.first;
            ++item.first;
            item.second += i;
        }
        return ans;
    }
};