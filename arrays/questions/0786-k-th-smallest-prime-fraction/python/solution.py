# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from heapq import heapify, heappop, heappush

class Solution:
    def kthSmallestPrimeFraction(self, arr, k):
        h = [(1.0 / y, 0, j + 1) for j, y in enumerate(arr[1:])]
        heapify(h)
        for _ in range(k - 1):
            _, i, j = heappop(h)
            if i + 1 < j:
                heappush(h, (float(arr[i + 1]) / arr[j], i + 1, j))
        return [arr[h[0][1]], arr[h[0][2]]]
