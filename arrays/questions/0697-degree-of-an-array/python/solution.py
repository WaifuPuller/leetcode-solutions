# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from collections import Counter

class Solution:
    def findShortestSubArray(self, nums):
        cnt = Counter(nums)
        degree = cnt.most_common()[0][1]
        left, right = {}, {}
        for i, v in enumerate(nums):
            if v not in left:
                left[v] = i
            right[v] = i
        ans = float('inf')
        for v in nums:
            if cnt[v] == degree:
                t = right[v] - left[v] + 1
                if ans > t:
                    ans = t
        return ans
