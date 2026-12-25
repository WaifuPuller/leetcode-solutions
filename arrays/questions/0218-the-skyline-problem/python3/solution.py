# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from heapq import heappush, heappop

class Solution:
    def getSkyline(self, buildings):
        edges = sorted({x for left, right, height in buildings for x in (left, right)})
        heap = []
        answer = []
        next_building = 0
        for x in edges:
            while next_building < len(buildings) and buildings[next_building][0] <= x:
                left, right, height = buildings[next_building]
                heappush(heap, (-height, right))
                next_building += 1
            while heap and heap[0][1] <= x:
                heappop(heap)
            height = -heap[0][0] if heap else 0
            if not answer or answer[-1][1] != height:
                answer.append([x, height])
        return answer
