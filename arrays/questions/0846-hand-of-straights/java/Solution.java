// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public boolean isNStraightHand(int[] hand, int groupSize) {
        if (hand.length % groupSize != 0) {
            return false;
        }
        // Count cards in sorted key order.
        Map<Integer, Integer> counts = new TreeMap<>();
        for (int card : hand) {
            counts.put(card, counts.getOrDefault(card, 0) + 1);
        }
        for (int start : counts.keySet()) {
            // Use every copy of this starting value.
            while (counts.get(start) > 0) {
                for (int card = start; card < start + groupSize; card++) {
                    int available = counts.getOrDefault(card, 0);
                    if (available == 0) {
                        return false;
                    }
                    counts.put(card, available - 1);
                }
            }
        }
        return true;
    }
}
