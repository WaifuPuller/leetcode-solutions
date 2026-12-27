# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def minimumLengthEncoding(self, words):
        # Remove duplicate words.
        unique = set(words)
        suffixes = set()
        for word in unique:
            for i in range(1, len(word)):
                # Record a proper suffix.
                suffixes.add(word[i:])
        return sum(len(word) + 1 for word in unique if word not in suffixes)
