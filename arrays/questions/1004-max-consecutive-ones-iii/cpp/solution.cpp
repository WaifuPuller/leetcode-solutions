class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    int longestOnes(vector<int>& nums, int k) {  // Define the method and its input parameters.
        int left = 0, zeroes = 0, best = 0;  // Initialize the left edge, zero count and best length.
        for (int right = 0; right < (int)nums.size(); ++right) {  // Move the right edge across the array.
            if (nums[right] == 0) ++zeroes;  // Count an entering zero.
            while (zeroes > k) {  // Shrink while too many zeroes remain.
                if (nums[left] == 0) --zeroes;  // Remove a leaving zero from the count.
                ++left;  // Move the left edge forward.
            }  // Close the current block or class.
            best = max(best, right - left + 1);  // Keep the longest valid window length.
        }  // Close the current block or class.
        return best;  // Return the longest length.
    }  // Close the current block or class.
};  // Close the current block or class.
