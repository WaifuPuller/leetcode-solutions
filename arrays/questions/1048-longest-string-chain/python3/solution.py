class Solution:
    def longestStrChain(self, words: list[str]) -> int:
        best = {}
        for word in sorted(words, key=len):
            length = 1
            for i in range(len(word)):
                previous = word[:i] + word[i + 1:]
                length = max(length, best.get(previous, 0) + 1)
            best[word] = length
        return max(best.values()) if best else 0
