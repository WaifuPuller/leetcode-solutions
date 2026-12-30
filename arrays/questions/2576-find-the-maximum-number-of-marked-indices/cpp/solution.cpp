class Solution {
public:
    int maxNumOfMarkedIndices(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size(), i = 0, j = (n + 1) / 2, pairs = 0;
        while (i < n / 2 && j < n) {
            if (2LL * nums[i] <= nums[j]) { ++pairs; ++i; }
            ++j;
        }
        return 2 * pairs;
    }
};
