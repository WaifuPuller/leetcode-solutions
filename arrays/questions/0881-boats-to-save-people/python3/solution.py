# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def numRescueBoats(self, people, limit):
        # Sort a copy of the weights.
        weights = sorted(people)
        # Point to the lightest and heaviest people.
        left, right = 0, len(weights) - 1
        boats = 0
        while left <= right:
            # Pair them when the boat can carry both.
            if weights[left] + weights[right] <= limit:
                left += 1
            right -= 1
            boats += 1
        return boats
