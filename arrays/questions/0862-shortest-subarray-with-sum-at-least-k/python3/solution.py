# See ../README.md and explanation.md for the walkthrough.
from collections import deque

class Solution:
    def shortestSubarray(self, nums, k):
        # The empty prefix has sum zero.
        prefix = [0]
        for value in nums:
            prefix.append(prefix[-1] + value)
        # Store promising starting indices.
        candidates = deque()
        best = len(nums) + 1
        for i, value in enumerate(prefix):
            # Record every qualifying start at the front.
            while candidates and value - prefix[candidates[0]] >= k:
                best = min(best, i - candidates.popleft())
            # Discard starts dominated by the current prefix.
            while candidates and prefix[candidates[-1]] >= value:
                candidates.pop()
            candidates.append(i)
        return best if best <= len(nums) else -1
