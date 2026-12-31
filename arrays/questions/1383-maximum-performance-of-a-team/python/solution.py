import heapq
class Solution:
    def maxPerformance(self, n, speed, efficiency, k):
        engineers = sorted(zip(efficiency, speed), reverse=True)
        heap = []
        speed_sum = best = 0
        for eff, sp in engineers:
            heapq.heappush(heap, sp)
            speed_sum += sp
            if len(heap) > k:
                speed_sum -= heapq.heappop(heap)
            best = max(best, speed_sum * eff)
        return best % (10 ** 9 + 7)
