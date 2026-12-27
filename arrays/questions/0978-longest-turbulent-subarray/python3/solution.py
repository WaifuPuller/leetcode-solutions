# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def maxTurbulenceSize(self, arr):
        # Initialize run lengths.
        up = down = best = 1
        # Visit adjacent pairs.
        for i in range(1, len(arr)):
            # Check for an increase.
            if arr[i] > arr[i - 1]:
                # Extend the downward run with an increase.
                up, down = down + 1, 1
            # Check for a decrease.
            elif arr[i] < arr[i - 1]:
                # Extend the upward run with a decrease.
                up, down = 1, up + 1
            else:
                # Reset equal neighbors.
                up = down = 1
            # Record the longest run.
            best = max(best, up, down)
        return best