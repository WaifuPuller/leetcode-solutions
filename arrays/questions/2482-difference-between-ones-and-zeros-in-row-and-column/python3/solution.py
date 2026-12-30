class Solution(object):
    def onesMinusZeros(self, grid):
        m, n = len(grid), len(grid[0])
        rows = [sum(row) for row in grid]
        cols = [0] * n
        for row in grid:
            for j in range(n):
                cols[j] += row[j]
        return [[2 * (rows[i] + cols[j]) - m - n for j in range(n)] for i in range(m)]
