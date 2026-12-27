# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def repeatedNTimes(self, nums):
        # Create the set of visited values.
        seen = set()
        # Visit each value.
        for value in nums:
            # Detect a repeated value.
            if value in seen:
                return value
            # Record the value.
            seen.add(value)