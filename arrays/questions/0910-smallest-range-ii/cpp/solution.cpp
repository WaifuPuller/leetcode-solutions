// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int smallestRangeII(vector<int>& nums, int k) {
        // Sort the input.
        sort(nums.begin(), nums.end());
        int n = nums.size();
        // Start with the original range.
        int best = nums[n - 1] - nums[0];
        // Try each possible split.
        for (int i = 0; i < n - 1; ++i) {
            // Find the largest adjusted value.
            int high = max(nums[i] + k, nums[n - 1] - k);
            // Find the smallest adjusted value.
            int low = min(nums[i + 1] - k, nums[0] + k);
            // Keep the smallest range.
            best = min(best, high - low);
        }
        return best;
    }
};