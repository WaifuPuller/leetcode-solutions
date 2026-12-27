// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int smallestRangeI(vector<int>& nums, int k) {
        // Start the lower bound at the first value.
        int low = *min_element(nums.begin(), nums.end());
        // Start the upper bound at the first value.
        int high = *max_element(nums.begin(), nums.end());
        // Clamp the remaining gap to zero.
        return max(0, high - low - 2 * k);
    }
};