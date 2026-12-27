# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def numMagicSquaresInside(self, grid):
        rows, cols = len(grid), len(grid[0])
        count = 0
        for r in range(rows - 2):
            for c in range(cols - 2):
                if grid[r + 1][c + 1] != 5:
                    continue
                # Collect the nine values and check they are unique.
                values = {grid[r + i][c + j] for i in range(3) for j in range(3)}
                if values != set(range(1, 10)):
                    continue
                if any(sum(grid[r + i][c + j] for j in range(3)) != 15 for i in range(3)):
                    continue
                if any(sum(grid[r + i][c + j] for i in range(3)) != 15 for j in range(3)):
                    continue
                if grid[r][c] + grid[r + 1][c + 1] + grid[r + 2][c + 2] != 15:
                    continue
                if grid[r][c + 2] + grid[r + 1][c + 1] + grid[r + 2][c] != 15:
                    continue
                count += 1
        return count
