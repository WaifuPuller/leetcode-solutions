# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from collections import Counter

class Solution:
    def intersect(self, nums1, nums2):
        cnt = Counter(nums1)
        ans = []
        for x in nums2:
            if cnt[x]:
                ans.append(x)
                cnt[x] -= 1
        return ans
