class Solution {
public:
    vector<int> getSubarrayBeauty(vector<int>& nums, int k, int x) {
        int count[51] = {};
        vector<int> ans;
        for (int i = 0; i < (int)nums.size(); ++i) {
            if (nums[i] < 0) ++count[nums[i] + 50];
            if (i >= k && nums[i - k] < 0) --count[nums[i - k] + 50];
            if (i >= k - 1) {
                int left = x, beauty = 0;
                for (int v = -50; v < 0; ++v) {
                    left -= count[v + 50];
                    if (left <= 0) { beauty = v; break; }
                }
                ans.push_back(beauty);
            }
        }
        return ans;
    }
};