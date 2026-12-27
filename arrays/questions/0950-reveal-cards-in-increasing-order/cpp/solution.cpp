// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        // Sort the card values.
        sort(deck.begin(), deck.end());
        // Queue the deck positions.
        queue<int> positions;
        for (int i = 0; i < deck.size(); ++i) {
            // Move the next position to the back.
            positions.push(i);
        }
        // Allocate the output deck.
        vector<int> answer(deck.size());
        for (int value : deck) {
            // Remove the next reveal position.
            int index = positions.front();
            positions.pop();
            // Place the card.
            answer[index] = value;
            if (!positions.empty()) {
                // Move the next position to the back.
                positions.push(positions.front());
                positions.pop();
            }
        }
        return answer;
    }
};