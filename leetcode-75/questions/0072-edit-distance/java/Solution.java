class Solution {  // Define the class used by LeetCode.
    public int minDistance(String word1, String word2) {  // Define the method and its parameters.
        int[] previous = new int[word2.length() + 1];  // Allocate the first row.
        for (int j = 0; j <= word2.length(); j++) previous[j] = j;  // Initialize distances from the empty word.
        for (int i = 1; i <= word1.length(); i++) {  // Define the method and its parameters.
            int[] current = new int[word2.length() + 1];  // Allocate the next row.
            current[0] = i;  // Set the distance to the empty word.
            for (int j = 1; j <= word2.length(); j++) {  // Define the method and its parameters.
                if (word1.charAt(i - 1) == word2.charAt(j - 1)) current[j] = previous[j - 1];  // Copy the diagonal for a match.
                else current[j] = 1 + Math.min(previous[j], Math.min(current[j - 1], previous[j - 1]));  // Choose the cheapest edit.
            }  // Close the current block or class.
            previous = current;  // Save the completed row.
        }  // Close the current block or class.
        return previous[word2.length()];  // Return the full-word distance.
    }  // Close the current block or class.
}  // Close the current block or class.
