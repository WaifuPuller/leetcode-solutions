class Solution(object):
    def similarPairs(self, words):
        counts = {}
        answer = 0
        for word in words:
            mask = 0
            for c in word:
                mask |= 1 << (ord(c) - ord('a'))
            answer += counts.get(mask, 0)
            counts[mask] = counts.get(mask, 0) + 1
        return answer
