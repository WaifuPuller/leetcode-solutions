# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def maxWidthRamp(self, nums):
        # Store useful left indices.
        candidates = []
        # Scan for new minima.
        for i, value in enumerate(nums):
            # Check whether this value is a new minimum.
            if not candidates or value < nums[candidates[-1]]:
                # Save the candidate index.
                candidates.append(i)
        # Start with no positive width.
        best = 0
        # Scan possible right endpoints backward.
        for right in range(len(nums) - 1, -1, -1):
            # Pop matching left endpoints.
            while candidates and nums[candidates[-1]] <= nums[right]:
                # Read the left endpoint.
                left = candidates.pop()
                # Update the maximum width.
                best = max(best, right - left)
        return best