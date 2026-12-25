# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def findPoisonedDuration(self, timeSeries, duration):
        ans = duration
        for a, b in zip(timeSeries, timeSeries[1:]):
            ans += min(duration, b - a)
        return ans
