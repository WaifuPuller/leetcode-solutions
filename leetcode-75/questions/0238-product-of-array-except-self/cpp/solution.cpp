class Solution {  // Define the class LeetCode calls.
public:  // Make the following method accessible.
    vector<int> productExceptSelf(vector<int>& nums) {  // Define the method returning a vector of integers.
        vector<int> result(nums.size(), 1);  // Allocate output slots initialized to 1.
        int left = 1;  // Start the left product at 1.
        for (int i = 0; i < (int)nums.size(); ++i) {  // Scan positions from left to right.
            result[i] = left;  // Store the product before the current position.
            left *= nums[i];  // Include this number for the next position.
        }  // Close the current block or class.
        int right = 1;  // Start the right product at 1.
        for (int i = (int)nums.size() - 1; i >= 0; --i) {  // Scan backward from the last position.
            result[i] *= right;  // Multiply the stored left product by the right product.
            right *= nums[i];  // Include this number for the next right product.
        }  // Close the current block or class.
        return result;  // Return the vector.
    }  // Close the current block or class.
};  // Close the current block or class.
