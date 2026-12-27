# See ../README.md and explanation.md for the walkthrough.
from itertools import permutations

class Solution(object):
    def largestTimeFromDigits(self, arr):
        # Mark that no valid time is found.
        best = -1
        # Visit every ordering.
        for a, b, c, d in permutations(arr):
            # Read the hour.
            hour = 10 * a + b
            # Read the minute.
            minute = 10 * c + d
            # Check the time bounds.
            if hour < 24 and minute < 60:
                # Keep the latest time.
                best = max(best, 60 * hour + minute)
        # Handle the impossible case.
        if best < 0:
            return ""
        # Format the result.
        return "%02d:%02d" % (best // 60, best % 60)