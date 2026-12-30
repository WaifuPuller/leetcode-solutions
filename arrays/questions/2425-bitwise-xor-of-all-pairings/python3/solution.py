class Solution(object):
    def xorAllNums(self, nums1, nums2):
        result = 0
        if len(nums2) % 2:
            for x in nums1:
                result ^= x
        if len(nums1) % 2:
            for x in nums2:
                result ^= x
        return result
