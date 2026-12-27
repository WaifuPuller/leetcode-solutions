// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int minDeletionSize(String[] strs) {
        // Start the deletion count.
        int deleted = 0;
        // Visit each column.
        for (int col = 0; col < strs[0].length(); col++) {
            // Compare adjacent rows.
            for (int row = 1; row < strs.length; row++) {
                // Detect a descending pair.
                if (strs[row].charAt(col) < strs[row - 1].charAt(col)) {
                    // Count this column once.
                    deleted++;
                    break;
                }
            }
        }
        return deleted;
    }
}