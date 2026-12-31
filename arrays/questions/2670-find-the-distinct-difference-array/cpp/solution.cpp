class Solution {
public:
    vector<int> distinctDifferenceArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> suffix(n), ans(n);
        unordered_set<int> seen;
        for (int i = n-1; i >= 0; --i) { suffix[i] = seen.size(); seen.insert(nums[i]); }
        seen.clear();
        for (int i = 0; i < n; ++i) { seen.insert(nums[i]); ans[i] = (int)seen.size() - suffix[i]; }
        return ans;
    }
};