class Solution:
    def mostWordsFound(self, sentences):
        best = 0
        for s in sentences:
            best = max(best, 1 + s.count(" "))
        return best
