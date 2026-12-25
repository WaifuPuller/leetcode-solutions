# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from bisect import bisect_left

class MyCalendar:
    def __init__(self):
        self.events = []
    def book(self, start, end):
        i = bisect_left(self.events, (start, end))
        if i > 0 and self.events[i - 1][1] > start:
            return False
        if i < len(self.events) and self.events[i][0] < end:
            return False
        self.events.insert(i, (start, end))
        return True
