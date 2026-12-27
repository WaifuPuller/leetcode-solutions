// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int minDeletionSize(String[] strs) {
        // Read the number of columns.
        int columns = strs[0].length();
        // Initialize subsequence lengths.
        int[] longest = new int[columns];
        // Set every length to one.
        Arrays.fill(longest, 1);
        int best = 1;
        for (int right = 0; right < columns; right++) {
            for (int left = 0; left < right; left++) {
                // Check whether the pair is valid.
                boolean valid = true;
                for (String row : strs) {
                    if (row.charAt(left) > row.charAt(right)) {
                        valid = false;
                        break;
                    }
                }
                if (valid) {
                    // Extend a valid subsequence.
                    longest[right] = Math.max(longest[right], longest[left] + 1);
                }
            }
            best = Math.max(best, longest[right]);
        }
        // Count the deleted columns.
        return columns - best;
    }
}