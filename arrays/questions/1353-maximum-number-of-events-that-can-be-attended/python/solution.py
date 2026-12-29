import heapq
class Solution(object):
    def maxEvents(self, events):
        events.sort()
        ends = []
        i = 0
        day = 0
        attended = 0
        while i < len(events) or ends:
            if not ends and i < len(events):
                day = max(day, events[i][0])
            while i < len(events) and events[i][0] <= day:
                heapq.heappush(ends, events[i][1])
                i += 1
            while ends and ends[0] < day:
                heapq.heappop(ends)
            if ends:
                heapq.heappop(ends)
                attended += 1
                day += 1
        return attended