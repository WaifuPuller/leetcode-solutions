// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size(), left = 0, right = n - 1;
        // Allocate the output.
        vector<int> result(n);
        for (int write = n - 1; write >= 0; --write) {
            // Compare magnitudes.
            if (abs(nums[left]) > abs(nums[right])) {
                // Write the chosen square.
                result[write] = nums[left] * nums[left];
                ++left;
            } else {
                // Write the chosen square.
                result[write] = nums[right] * nums[right];
                --right;
            }
        }
        return result;
    }
};