class Solution:
    def maxNonDecreasingLength(self, nums1, nums2):
        a = b = best = 1
        for i in range(1, len(nums1)):
            next_a = next_b = 1
            if nums1[i - 1] <= nums1[i]:
                next_a = max(next_a, a + 1)
            if nums2[i - 1] <= nums1[i]:
                next_a = max(next_a, b + 1)
            if nums1[i - 1] <= nums2[i]:
                next_b = max(next_b, a + 1)
            if nums2[i - 1] <= nums2[i]:
                next_b = max(next_b, b + 1)
            a, b = next_a, next_b
            best = max(best, a, b)
        return best
