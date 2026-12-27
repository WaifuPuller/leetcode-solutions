# See ../README.md and explanation.md for the walkthrough.
import heapq

class Solution:
    def minRefuelStops(self, target, startFuel, stations):
        # Store fuel at reachable stations.
        available = []
        reach = startFuel
        i = 0
        stops = 0
        while reach < target:
            # Add newly reachable stations.
            while i < len(stations) and stations[i][0] <= reach:
                heapq.heappush(available, -stations[i][1])
                i += 1
            if not available:
                return -1
            # Remove the largest original fuel amount from the heap.
            reach -= heapq.heappop(available)
            stops += 1
        return stops
