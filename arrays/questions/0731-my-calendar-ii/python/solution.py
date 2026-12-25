# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class MyCalendarTwo:
    def __init__(self):
        self.events = {}
    def book(self, startTime, endTime):
        self.events[startTime] = self.events.get(startTime, 0) + 1
        self.events[endTime] = self.events.get(endTime, 0) - 1
        active = 0
        for time in sorted(self.events):
            active += self.events[time]
            if active > 2:
                self.events[startTime] -= 1
                self.events[endTime] += 1
                return False
        return True
