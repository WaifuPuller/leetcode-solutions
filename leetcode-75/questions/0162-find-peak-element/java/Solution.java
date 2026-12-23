class Solution {  // Define the class used by LeetCode.
    public int findPeakElement(int[] nums) {  // Define the method and its parameters.
        int left = 0, right = nums.length - 1;  // Start with the whole array.
        while (left < right) {  // Define the method and its parameters.
            int mid = left + (right - left) / 2;  // Pick the middle index.
            if (nums[mid] < nums[mid + 1]) left = mid + 1;  // Follow the rising slope.
            else right = mid;  // Keep the middle on a falling slope.
        }  // Close the current block or class.
        return left;  // Return the remaining peak index.
    }  // Close the current block or class.
}  // Close the current block or class.
