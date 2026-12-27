# See ../README.md and explanation.md for the walkthrough.
from collections import defaultdict, deque

class Solution:
    def numBusesToDestination(self, routes, source, target):
        # Already at the destination.
        if source == target:
            return 0
        # Map each stop to all buses serving it.
        buses_at = defaultdict(list)
        for bus, stops in enumerate(routes):
            for stop in stops:
                buses_at[stop].append(bus)
        # Queue buses in breadth-first order.
        queue = deque()
        seen = set()
        for bus in buses_at[source]:
            queue.append(bus)
            seen.add(bus)
        # The initial buses each require one ride.
        count = 1
        while queue:
            for _ in range(len(queue)):
                bus = queue.popleft()
                for stop in routes[bus]:
                    if stop == target:
                        return count
                    for next_bus in buses_at.pop(stop, []):
                        if next_bus not in seen:
                            seen.add(next_bus)
                            queue.append(next_bus)
            count += 1
        return -1
