class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    int pivotIndex(vector<int>& nums) {  // Define the method and its input parameters.
        int total = 0, left = 0;  // Initialize the total and left sums.
        for (int value : nums) total += value;  // Add all input numbers.
        for (int i = 0; i < (int)nums.size(); ++i) {  // Visit each index in order.
            if (left == total - left - nums[i]) return i;  // Compare the left sum with the calculated right sum and return a match.
            left += nums[i];  // Include this value for the next position.
        }  // Close the current block or class.
        return -1;  // Return -1 when no position matches.
    }  // Close the current block or class.
};  // Close the current block or class.
