// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int atMostNGivenDigitSet(String[] digits, int n) {
        // Read n as decimal digits.
        String limit = String.valueOf(n);
        int size = limit.length();
        // Precompute powers for remaining positions.
        long[] powers = new long[size + 1];
        powers[0] = 1;
        for (int i = 1; i <= size; i++) powers[i] = powers[i - 1] * digits.length;
        long count = 0;
        for (int len = 1; len < size; len++) count += powers[len];
        for (int i = 0; i < size; i++) {
            char ch = limit.charAt(i);
            boolean found = false;
            for (String digit : digits) {
                if (digit.charAt(0) < ch) count += powers[size - 1 - i];
                if (digit.charAt(0) == ch) found = true;
            }
            // Stop if the prefix cannot match n.
            if (!found) return (int)count;
        }
        return (int)(count + 1);
    }
}
