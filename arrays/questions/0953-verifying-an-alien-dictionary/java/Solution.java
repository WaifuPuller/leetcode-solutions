// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public boolean isAlienSorted(String[] words, String order) {
        // Build the alphabet rank table.
        int[] rank = new int[26];
        for (int i = 0; i < 26; i++) {
            // Record the letter rank.
            rank[order.charAt(i) - 'a'] = i;
        }
        for (int i = 1; i < words.length; i++) {
            // Read the two words.
            String first = words[i - 1], second = words[i];
            int j = 0;
            // Find the first difference.
            while (j < first.length() && j < second.length() && first.charAt(j) == second.charAt(j)) {
                j++;
            }
            // Check the prefix case.
            if (j == second.length() && j < first.length()) {
                return false;
            }
            if (j < first.length() && j < second.length() &&
                rank[first.charAt(j) - 'a'] > rank[second.charAt(j) - 'a']) {
                return false;
            }
        }
        return true;
    }
}