# See ../README.md and explanation.md for the walkthrough.
import heapq

class Solution:
    def mincostToHireWorkers(self, quality, wage, k):
        # Sort by the minimum acceptable rate.
        workers = sorted((float(w) / q, q) for q, w in zip(quality, wage))
        heap = []
        total = 0
        best = float("inf")
        for ratio, q in workers:
            # Store a negative quality to simulate a max heap.
            heapq.heappush(heap, -q)
            total += q
            if len(heap) > k:
                # Subtract the largest original quality.
                total += heapq.heappop(heap)
            # Evaluate a complete group.
            if len(heap) == k:
                best = min(best, total * ratio)
        return best
