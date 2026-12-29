class Solution:
    def construct2DArray(self, original, m, n):
        if m * n != len(original):
            return []
        return [original[i * n:(i + 1) * n] for i in range(m)]