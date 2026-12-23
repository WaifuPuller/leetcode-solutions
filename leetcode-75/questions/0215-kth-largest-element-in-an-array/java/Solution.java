class Solution {  // Define the class used by LeetCode.
    public int findKthLargest(int[] nums, int k) {  // Define the method and its parameters.
        Arrays.sort(nums);  // Sort the array in ascending order.
        return nums[nums.length - k];  // Find the kth position from the end.
    }  // Close the current block or class.
}  // Close the current block or class.
