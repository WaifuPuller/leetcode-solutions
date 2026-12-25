# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from heapq import heappush, heappop

class Solution:
    def scheduleCourse(self, courses):
        courses.sort(key=lambda x: x[1])
        pq = []
        s = 0
        for duration, last in courses:
            heappush(pq, -duration)
            s += duration
            while s > last:
                s += heappop(pq)
        return len(pq)
