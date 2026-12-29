class Solution(object):
    def kWeakestRows(self, mat, k):
        strength = []
        for i, row in enumerate(mat):
            strength.append((sum(row), i))
        strength.sort()
        return [index for count, index in strength[:k]]