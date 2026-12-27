# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def hasGroupsSizeX(self, deck):
        # Create the frequency map.
        counts = {}
        for card in deck:
            # Count this card.
            counts[card] = counts.get(card, 0) + 1
        # Start the common divisor at zero.
        common = 0
        # Visit each frequency.
        for count in counts.values():
            # Initialize the GCD calculation.
            a, b = common, count
            # Repeat until the remainder is zero.
            while b:
                # Advance the Euclidean algorithm.
                a, b = b, a % b
            # Save the GCD so far.
            common = a
        # Check for a valid group size.
        return common >= 2