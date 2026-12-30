class Solution {
    int dfs(const vector<int>& nums, int k, int i, vector<int>& used) {
        if (i == nums.size()) return 1;
        int total = dfs(nums, k, i+1, used), x = nums[i];
        if ((x < k || used[x-k] == 0) && used[x+k] == 0) {
            ++used[x];
            total += dfs(nums, k, i+1, used);
            --used[x];
        }
        return total;
    }
public:
    int beautifulSubsets(vector<int>& nums, int k) {
        int largest = *max_element(nums.begin(), nums.end());
        vector<int> used(largest+k+1);
        return dfs(nums, k, 0, used) - 1;
    }
};
