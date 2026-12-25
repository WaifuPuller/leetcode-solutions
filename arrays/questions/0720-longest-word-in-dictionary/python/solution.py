# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def longestWord(self, words):
        available = set(words)
        best = ""
        for word in words:
            if all(word[:i] in available for i in range(1, len(word))):
                if len(word) > len(best) or (len(word) == len(best) and word < best):
                    best = word
        return best
