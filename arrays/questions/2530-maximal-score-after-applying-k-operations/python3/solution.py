import heapq

class Solution(object):
    def maxKelements(self, nums, k):
        heap = [-x for x in nums]
        heapq.heapify(heap)
        score = 0
        for _ in range(k):
            value = -heapq.heappop(heap)
            score += value
            heapq.heappush(heap, -((value + 2) // 3))
        return score
