// See ../README.md and explanation.md for the walkthrough.
class Solution {
    // Compute the greatest common divisor.
    private int gcd(int a, int b) {
        while (b != 0) {
            // Compute the next remainder.
            int remainder = a % b;
            a = b;
            b = remainder;
        }
        return a;
    }

    public boolean hasGroupsSizeX(int[] deck) {
        // Create the frequency map.
        Map<Integer, Integer> counts = new HashMap<>();
        for (int card : deck) {
            // Count this card.
            counts.put(card, counts.getOrDefault(card, 0) + 1);
        }
        int common = 0;
        for (int count : counts.values()) {
            // Update the common divisor.
            common = gcd(common, count);
        }
        // Check for a valid group size.
        return common >= 2;
    }
}