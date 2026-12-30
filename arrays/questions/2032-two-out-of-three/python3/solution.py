class Solution:
    def twoOutOfThree(self, nums1, nums2, nums3):
        masks = [0] * 101
        for i, nums in enumerate((nums1, nums2, nums3)):
            for x in nums:
                masks[x] |= 1 << i
        return [x for x in range(1, 101) if masks[x] & (masks[x] - 1)]
