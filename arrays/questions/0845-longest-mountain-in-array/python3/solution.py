# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def longestMountain(self, arr):
        # Count rising and falling steps separately.
        up = 0
        down = 0
        best = 0
        for i in range(1, len(arr)):
            if arr[i] > arr[i - 1]:
                # A rise after a fall begins a new mountain.
                if down > 0:
                    # Count rising and falling steps separately.
                    up = 0
                    down = 0
                up += 1
            elif arr[i] < arr[i - 1]:
                if up > 0:
                    down += 1
                    # A mountain has one more value than steps.
                    best = max(best, up + down + 1)
            else:
                # Count rising and falling steps separately.
                up = 0
                down = 0
        return best
