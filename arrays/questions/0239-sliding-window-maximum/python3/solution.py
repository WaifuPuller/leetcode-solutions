# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from heapq import heapify, heappush, heappop

class Solution:
    def maxSlidingWindow(self, nums, k):
        q = [(-v, i) for i, v in enumerate(nums[: k - 1])]
        heapify(q)
        ans = []
        for i in range(k - 1, len(nums)):
            heappush(q, (-nums[i], i))
            while q[0][1] <= i - k:
                heappop(q)
            ans.append(-q[0][0])
        return ans
