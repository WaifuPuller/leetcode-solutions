class Solution(object):
    def diagonalSort(self, mat):
        rows, cols = len(mat), len(mat[0])
        for d in range(1 - cols, rows):
            r, c = max(d, 0), max(-d, 0)
            values = []
            while r < rows and c < cols:
                values.append(mat[r][c])
                r += 1
                c += 1
            values.sort()
            r, c = max(d, 0), max(-d, 0)
            for value in values:
                mat[r][c] = value
                r += 1
                c += 1
        return mat