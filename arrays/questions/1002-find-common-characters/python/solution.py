class Solution(object):
    def commonChars(self, words):
        # Keep the smallest count seen for each letter.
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
