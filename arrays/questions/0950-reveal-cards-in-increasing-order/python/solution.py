# See ../README.md and explanation.md for the walkthrough.
from collections import deque

class Solution(object):
    def deckRevealedIncreasing(self, deck):
        # Sort the card values.
        values = sorted(deck)
        # Queue the deck positions.
        positions = deque(range(len(values)))
        # Allocate the output deck.
        answer = [0] * len(values)
        # Place cards in reveal order.
        for value in values:
            # Remove the next reveal position.
            index = positions.popleft()
            # Place the card.
            answer[index] = value
            if positions:
                # Move the next position to the back.
                positions.append(positions.popleft())
        return answer