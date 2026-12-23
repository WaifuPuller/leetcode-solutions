class Solution:  # Define the class LeetCode calls.
    def closeStrings(self, word1, word2):  # Define the method and its input parameters.
        a = [0] * 26  # Allocate one counter per lowercase letter.
        b = [0] * 26  # Allocate counters for the second word.
        for c in word1:  # Read each character of the first word.
            a[ord(c) - ord('a')] += 1  # Convert the letter to an index and increment it.
        for c in word2:  # Read each character of the second word.
            b[ord(c) - ord('a')] += 1  # Count the second word's letters.
        if any((x == 0) != (y == 0) for x, y in zip(a, b)):  # Detect a letter present in only one word.
            return False  # Different sets of letters cannot be transformed.
        return sorted(a) == sorted(b)  # Compare the frequency multisets.
