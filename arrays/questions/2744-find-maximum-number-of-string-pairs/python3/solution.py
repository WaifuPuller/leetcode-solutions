class Solution:
    def maximumNumberOfStringPairs(self, words):
        seen = set()
        pairs = 0
        for word in words:
            if word[::-1] in seen:
                pairs += 1
            seen.add(word)
        return pairs
