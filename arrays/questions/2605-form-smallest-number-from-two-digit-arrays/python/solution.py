class Solution:
    def minNumber(self, nums1, nums2):
        common = set(nums1) & set(nums2)
        if common:
            return min(common)
        a, b = min(nums1), min(nums2)
        return 10 * min(a, b) + max(a, b)