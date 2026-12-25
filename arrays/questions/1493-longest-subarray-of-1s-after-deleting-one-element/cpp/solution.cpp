class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    int longestSubarray(vector<int>& nums) {  // Define the method and its input parameters.
        int left = 0, zeroes = 0, best = 0;  // Initialize the left edge, zero count and best length.
        for (int right = 0; right < (int)nums.size(); ++right) {  // Move the right edge forward.
            if (nums[right] == 0) ++zeroes;  // Count an entering zero.
            while (zeroes > 1) {  // Shrink until at most one zero remains.
                if (nums[left] == 0) --zeroes;  // Remove a leaving zero from the count.
                ++left;  // Move the left edge forward.
            }  // Close the current block or class.
            best = max(best, right - left);  // Subtract one from the window length for the required deletion.
        }  // Close the current block or class.
        return best;  // Return the best length.
    }  // Close the current block or class.
};  // Close the current block or class.
