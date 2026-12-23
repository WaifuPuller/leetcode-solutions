class Solution:  # Define the class used by LeetCode.
    def findKthLargest(self, nums, k):  # Define the method and its parameters.
        nums.sort()  # Arrange values from smallest to largest in place.
        return nums[len(nums) - k]  # Count backward from the end by k positions.
