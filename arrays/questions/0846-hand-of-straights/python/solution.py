# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def isNStraightHand(self, hand, groupSize):
        if len(hand) % groupSize != 0:
            return False
        # Count the copies of each card.
        counts = {}
        for card in hand:
            counts[card] = counts.get(card, 0) + 1
        for start in sorted(counts):
            # Use every copy of this starting value.
            while counts[start] > 0:
                for card in range(start, start + groupSize):
                    if counts.get(card, 0) == 0:
                        return False
                    counts[card] -= 1
        return True
