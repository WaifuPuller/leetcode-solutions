# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def canReorderDoubled(self, arr):
        # Count remaining values.
        counts = {}
        for value in arr:
            # Count the input value.
            counts[value] = counts.get(value, 0) + 1
        # Process smaller magnitudes first.
        for value in sorted(counts, key=abs):
            # Skip consumed values.
            if counts[value] == 0:
                continue
            # Handle pairs of zeros separately.
            if value == 0:
                if counts[value] % 2:
                    return False
                counts[value] = 0
                continue
            # Find the required partner.
            doubled = 2 * value
            # Check for enough partners.
            if counts.get(doubled, 0) < counts[value]:
                return False
            # Consume the matched partners.
            counts[doubled] = counts.get(doubled, 0) - counts[value]
            counts[value] = 0
        return True