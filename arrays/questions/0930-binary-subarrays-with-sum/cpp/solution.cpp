// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        // Store frequencies of prefix sums.
        vector<int> counts(nums.size() + 1);
        // Record the empty prefix.
        counts[0] = 1;
        // Initialize the running sum and result.
        int prefix = 0, answer = 0;
        for (int value : nums) {
            // Update the running sum.
            prefix += value;
            // Avoid a negative count index.
            if (prefix >= goal) {
                // Count matching earlier prefixes.
                answer += counts[prefix - goal];
            }
            // Record the current prefix.
            ++counts[prefix];
        }
        return answer;
    }
};