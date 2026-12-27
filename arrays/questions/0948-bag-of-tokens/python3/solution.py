# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def bagOfTokensScore(self, tokens, power):
        # Sort tokens by cost.
        values = sorted(tokens)
        # Track the cheapest and most expensive tokens.
        left, right = 0, len(values) - 1
        # Initialize both scores.
        score = best = 0
        # Continue while tokens remain.
        while left <= right:
            # Check whether the cheapest token is affordable.
            if power >= values[left]:
                # Spend power on the face-up token.
                power -= values[left]
                left += 1
                # Gain one score.
                score += 1
                # Remember the highest score.
                best = max(best, score)
            # Check whether a face-down play is possible.
            elif score > 0:
                # Gain power from the most expensive token.
                power += values[right]
                right -= 1
                # Spend one score.
                score -= 1
            else:
                break
        return best