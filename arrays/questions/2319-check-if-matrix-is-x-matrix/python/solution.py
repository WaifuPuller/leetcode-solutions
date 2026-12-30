class Solution:
    def checkXMatrix(self, grid):
        n = len(grid)
        for i in range(n):
            for j in range(n):
                diagonal = i == j or i + j == n - 1
                if (grid[i][j] != 0) != diagonal:
                    return False
        return True
