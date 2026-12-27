# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def numSubarraysWithSum(self, nums, goal):
        # Record the empty prefix.
        counts = {0: 1}
        # Start the running sum.
        prefix = 0
        # Start the result count.
        answer = 0
        # Visit each value.
        for value in nums:
            # Update the running sum.
            prefix += value
            # Count matching earlier prefixes.
            answer += counts.get(prefix - goal, 0)
            # Record the current prefix.
            counts[prefix] = counts.get(prefix, 0) + 1
        return answer