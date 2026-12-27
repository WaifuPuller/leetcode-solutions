# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def subarraysDivByK(self, nums, k):
        # Record the empty prefix.
        counts = {0: 1}
        # Start the running remainder.
        remainder = 0
        # Start the count.
        answer = 0
        # Visit each value.
        for value in nums:
            # Update the remainder.
            remainder = (remainder + value) % k
            # Count matching earlier prefixes.
            answer += counts.get(remainder, 0)
            # Record the current prefix.
            counts[remainder] = counts.get(remainder, 0) + 1
        return answer