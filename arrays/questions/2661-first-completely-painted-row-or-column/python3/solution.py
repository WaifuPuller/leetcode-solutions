class Solution:
    def firstCompleteIndex(self, arr: list[int], mat: list[list[int]]) -> int:
        rows, cols = len(mat), len(mat[0])
        location = [None] * (rows * cols + 1)
        for r in range(rows):
            for c in range(cols):
                location[mat[r][c]] = (r, c)
        row_count, col_count = [0] * rows, [0] * cols
        for i, value in enumerate(arr):
            r, c = location[value]
            row_count[r] += 1
            col_count[c] += 1
            if row_count[r] == cols or col_count[c] == rows:
                return i