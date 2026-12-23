class Solution:  # Define the class LeetCode calls.
    def findDifference(self, nums1, nums2):  # Define the method and its input parameters.
        first = set(nums1)  # Build a set of distinct values from the first array.
        second = set(nums2)  # Build a set of distinct values from the second array.
        return [list(first - second), list(second - first)]  # Return both directional differences as lists.
