class Solution:
    def countWords(self, words1, words2):
        a, b = {}, {}
        for w in words1:
            a[w] = a.get(w, 0) + 1
        for w in words2:
            b[w] = b.get(w, 0) + 1
        return sum(1 for w in a if a[w] == 1 and b.get(w, 0) == 1)
