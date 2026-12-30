import heapq

class Solution(object):
    def pickGifts(self, gifts, k):
        heap = [-x for x in gifts]
        heapq.heapify(heap)
        for _ in range(k):
            largest = -heapq.heappop(heap)
            heapq.heappush(heap, -int(largest ** 0.5))
        return -sum(heap)
