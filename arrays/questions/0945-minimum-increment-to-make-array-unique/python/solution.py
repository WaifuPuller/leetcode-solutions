# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def minIncrementForUnique(self, nums):
        # Sort a copy of the input.
        values = sorted(nums)
        # Start the move count.
        moves = 0
        # Track the next available value.
        next_free = 0
        # Visit values in order.
        for value in values:
            # Choose the smallest legal value.
            placed = max(value, next_free)
            # Count the required increments.
            moves += placed - value
            # Advance the lower bound.
            next_free = placed + 1
        return moves