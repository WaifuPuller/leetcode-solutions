class Solution {  // Define the class LeetCode calls.
    public int[] productExceptSelf(int[] nums) {  // Define the method returning an integer array.
        int[] result = new int[nums.length];  // Allocate one output slot per input number.
        int left = 1;  // Start the left product at 1.
        for (int i = 0; i < nums.length; i++) {  // Scan from left to right.
            result[i] = left;  // Store the product before the current position.
            left *= nums[i];  // Include this number in the next left product.
        }  // Close the current block or class.
        int right = 1;  // Start the right product at 1.
        for (int i = nums.length - 1; i >= 0; i--) {  // Scan backward from the last position.
            result[i] *= right;  // Multiply the left product by the product on the right.
            right *= nums[i];  // Include this number in the next right product.
        }  // Close the current block or class.
        return result;  // Return the array of products.
    }  // Close the current block or class.
}  // Close the current block or class.
