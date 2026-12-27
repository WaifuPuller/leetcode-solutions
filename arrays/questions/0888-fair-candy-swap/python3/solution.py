# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def fairCandySwap(self, aliceSizes, bobSizes):
        # Compute half the difference between totals.
        difference = (sum(aliceSizes) - sum(bobSizes)) // 2
        # Store Bob's sizes for lookup.
        bob = set(bobSizes)
        for a in aliceSizes:
            # Find the only Bob size that balances this Alice size.
            b = a - difference
            if b in bob:
                return [a, b]
        return []
