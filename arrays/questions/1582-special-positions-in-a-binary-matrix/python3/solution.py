class Solution:
    def numSpecial(self, mat):
        rows, cols = len(mat), len(mat[0])
        row_count = [0] * rows
        col_count = [0] * cols
        for r in range(rows):
            for c in range(cols):
                row_count[r] += mat[r][c]
                col_count[c] += mat[r][c]
        total = 0
        for r in range(rows):
            for c in range(cols):
                if mat[r][c] == 1 and row_count[r] == 1 and col_count[c] == 1:
                    total += 1
        return total