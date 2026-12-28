class Solution:
    def commonChars(self, words: list[str]) -> list[str]:
        counts = [0] * 26
        for ch in words[0]:
            counts[ord(ch) - ord('a')] += 1
        for word in words[1:]:
            current = [0] * 26
            for ch in word:
                current[ord(ch) - ord('a')] += 1
            for i in range(26):
                counts[i] = min(counts[i], current[i])
        result = []
        for i in range(26):
            result.extend([chr(ord('a') + i)] * counts[i])
        return result
