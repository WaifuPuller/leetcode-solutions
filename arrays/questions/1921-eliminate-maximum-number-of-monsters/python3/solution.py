class Solution:
    def eliminateMaximum(self, dist, speed):
        arrival = [(d + s - 1) // s for d, s in zip(dist, speed)]
        arrival.sort()
        for minute, time in enumerate(arrival):
            if time <= minute:
                return minute
        return len(arrival)
