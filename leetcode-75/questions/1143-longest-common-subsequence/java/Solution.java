class Solution {  // Define the class used by LeetCode.
    public int longestCommonSubsequence(String text1, String text2) {  // Define the method and its parameters.
        int[] previous = new int[text2.length() + 1];  // Empty prefixes have length zero.
        for (int i = 0; i < text1.length(); i++) {  // Define the method and its parameters.
            int[] current = new int[text2.length() + 1];  // Allocate the next row.
            for (int j = 1; j <= text2.length(); j++) {  // Define the method and its parameters.
                if (text1.charAt(i) == text2.charAt(j - 1)) current[j] = previous[j - 1] + 1;  // Extend a matching pair.
                else current[j] = Math.max(previous[j], current[j - 1]);  // Skip one final character.
            }  // Close the current block or class.
            previous = current;  // Save the completed row.
        }  // Close the current block or class.
        return previous[text2.length()];  // Return the answer for both full strings.
    }  // Close the current block or class.
}  // Close the current block or class.
