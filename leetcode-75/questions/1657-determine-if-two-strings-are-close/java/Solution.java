class Solution {  // Define the class LeetCode calls.
    public boolean closeStrings(String word1, String word2) {  // Define the method and its input parameters.
        int[] a = new int[26], b = new int[26];  // Allocate counters for both words.
        for (char c : word1.toCharArray()) a[c - 'a']++;  // Count first-word letters by their alphabet position.
        for (char c : word2.toCharArray()) b[c - 'a']++;  // Count second-word letters.
        for (int i = 0; i < 26; i++) {  // Inspect every letter's presence.
            if ((a[i] == 0) != (b[i] == 0)) return false;  // Reject if exactly one word contains this letter.
        }  // Close the current block or class.
        Arrays.sort(a);  // Sort the first frequency array.
        Arrays.sort(b);  // Sort the second frequency array.
        return Arrays.equals(a, b);  // Compare the sorted counts.
    }  // Close the current block or class.
}  // Close the current block or class.
