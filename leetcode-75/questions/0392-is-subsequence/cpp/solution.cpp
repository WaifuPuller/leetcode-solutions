class Solution {  // Define the class LeetCode calls.
public:  // Make the following method accessible.
    bool isSubsequence(string s, string t) {  // Define the method returning a Boolean.
        int matched = 0;  // Count how many characters of s have matched.
        for (char letter : t) {  // Visit each character of t.
            if (matched < (int)s.size() && s[matched] == letter) ++matched;  // Advance when the next needed character matches.
        }  // Close the current block or class.
        return matched == (int)s.size();  // Return whether every character matched.
    }  // Close the current block or class.
};  // Close the current block or class.
