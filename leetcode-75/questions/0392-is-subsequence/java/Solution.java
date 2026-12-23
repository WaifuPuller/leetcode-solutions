class Solution {  // Define the class LeetCode calls.
    public boolean isSubsequence(String s, String t) {  // Define the method returning a Boolean.
        int matched = 0;  // Count how many characters of s have matched.
        for (int i = 0; i < t.length(); i++) {  // Visit each position of t.
            if (matched < s.length() && s.charAt(matched) == t.charAt(i)) matched++;  // Advance when the next needed character matches.
        }  // Close the current block or class.
        return matched == s.length();  // Return whether every character matched.
    }  // Close the current block or class.
}  // Close the current block or class.
