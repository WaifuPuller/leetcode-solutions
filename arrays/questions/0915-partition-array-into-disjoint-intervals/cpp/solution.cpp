// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int partitionDisjoint(vector<int>& nums) {
        // Track the left maximum.
        int leftMax = nums[0];
        // Track the maximum visited.
        int seenMax = nums[0];
        // Start with one value on the left.
        int boundary = 1;
        // Scan the remaining values.
        for (int i = 1; i < nums.size(); ++i) {
            // Check whether the split must move.
            if (nums[i] < leftMax) {
                // Include this value on the left.
                boundary = i + 1;
                // Update the left maximum.
                leftMax = seenMax;
            }
            // Update the maximum seen.
            seenMax = max(seenMax, nums[i]);
        }
        return boundary;
    }
};