# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def diStringMatch(self, s):
        # Track the unused bounds.
        low, high = 0, len(s)
        # Collect the permutation.
        answer = []
        # Visit each instruction.
        for ch in s:
            # Choose the lower bound for I.
            if ch == "I":
                # Append the current lower bound.
                answer.append(low)
                # Advance the lower bound.
                low += 1
            else:
                # Append the current upper bound.
                answer.append(high)
                # Decrease the upper bound.
                high -= 1
        # Append the current lower bound.
        answer.append(low)
        return answer