class Solution:  # Define the class LeetCode calls.
    def reverseWords(self, s):  # Define the method receiving the sentence.
        words = s.split()  # Split on whitespace, skipping repeated spaces.
        words.reverse()  # Reverse the list of words in place.
        return " ".join(words)  # Join words with a single space and return the result.
