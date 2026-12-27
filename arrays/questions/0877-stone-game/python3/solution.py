# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def stoneGame(self, piles):
        n = len(piles)
        # Start with the difference for single piles.
        diff = list(piles)
        # Solve shorter intervals first.
        for size in range(2, n + 1):
            for left in range(n - size + 1):
                # Find the other endpoint.
                right = left + size - 1
                # Compare the two possible moves.
                diff[left] = max(piles[left] - diff[left + 1],
                                 piles[right] - diff[left])
        return diff[0] > 0
