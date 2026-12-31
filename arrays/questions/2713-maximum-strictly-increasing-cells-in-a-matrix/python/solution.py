class Solution:
    def maxIncreasingCells(self, mat):
        m, n = len(mat), len(mat[0])
        cells = sorted((mat[r][c], r, c) for r in range(m) for c in range(n))
        row = [0] * m
        col = [0] * n
        best = 0
        i = 0
        while i < len(cells):
            j = i
            pending = []
            while j < len(cells) and cells[j][0] == cells[i][0]:
                _, r, c = cells[j]
                length = 1 + max(row[r], col[c])
                pending.append((r, c, length))
                best = max(best, length)
                j += 1
            for r, c, length in pending:
                row[r] = max(row[r], length)
                col[c] = max(col[c], length)
            i = j
        return best
