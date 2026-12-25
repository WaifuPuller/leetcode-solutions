# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def intersection(self, nums1, nums2):
        return list(set(nums1) & set(nums2))
