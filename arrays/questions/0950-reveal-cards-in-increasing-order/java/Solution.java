// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[] deckRevealedIncreasing(int[] deck) {
        // Sort the card values.
        Arrays.sort(deck);
        // Queue the deck positions.
        Queue<Integer> positions = new ArrayDeque<>();
        for (int i = 0; i < deck.length; i++) {
            // Add a position to the queue.
            positions.add(i);
        }
        // Allocate the output deck.
        int[] answer = new int[deck.length];
        for (int value : deck) {
            // Remove the next reveal position.
            int index = positions.remove();
            // Place the card.
            answer[index] = value;
            if (!positions.isEmpty()) {
                // Add a position to the queue.
                positions.add(positions.remove());
            }
        }
        return answer;
    }
}