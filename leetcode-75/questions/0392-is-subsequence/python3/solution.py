class Solution:  # Define the class LeetCode calls.
    def isSubsequence(self, s, t):  # Define the method receiving both strings.
        matched = 0  # Count how many characters of s have matched.
        for letter in t:  # Visit characters of t in order.
            if matched < len(s) and s[matched] == letter:  # Check that a character is still needed and matches.
                matched += 1  # Advance to the next needed character.
        return matched == len(s)  # Return whether every character matched.
