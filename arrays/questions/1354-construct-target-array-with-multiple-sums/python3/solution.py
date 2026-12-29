import heapq
class Solution(object):
    def isPossible(self, target):
        total = sum(target)
        heap = [-value for value in target]
        heapq.heapify(heap)
        while True:
            largest = -heapq.heappop(heap)
            rest = total - largest
            if largest == 1 or rest == 1:
                return True
            if rest == 0 or rest >= largest:
                return False
            previous = largest % rest
            if previous == 0:
                return False
            heapq.heappush(heap, -previous)
            total = rest + previous