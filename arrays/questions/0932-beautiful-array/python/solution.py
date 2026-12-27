# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def beautifulArray(self, n):
        # Start with the smallest valid sequence.
        values = [1]
        # Repeat until all values are present.
        while len(values) < n:
            # Build the odd group.
            odds = [2 * x - 1 for x in values if 2 * x - 1 <= n]
            # Build the even group.
            evens = [2 * x for x in values if 2 * x <= n]
            # Join the groups.
            values = odds + evens
        return values