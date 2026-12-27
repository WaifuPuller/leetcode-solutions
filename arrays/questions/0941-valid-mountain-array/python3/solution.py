# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def validMountainArray(self, arr):
        # Read the array length.
        n = len(arr)
        # Require room for both slopes.
        if n < 3:
            return False
        # Start at the first position.
        i = 0
        # Climb while the next value is larger.
        while i + 1 < n and arr[i] < arr[i + 1]:
            i += 1
        # Reject a peak at either end.
        if i == 0 or i == n - 1:
            return False
        # Descend while the next value is smaller.
        while i + 1 < n and arr[i] > arr[i + 1]:
            i += 1
        # Check that the scan reached the end.
        return i == n - 1