class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    int findKthLargest(vector<int>& nums, int k) {  // Define the method and its parameters.
        sort(nums.begin(), nums.end());  // Sort all values in ascending order.
        return nums[nums.size() - k];  // Read the kth element from the end.
    }  // Close the current block or class.
};  // Close the current block or class.
