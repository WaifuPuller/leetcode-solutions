# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def matrixScore(self, grid):
        rows, cols = len(grid), len(grid[0])
        # Every leading bit can be made one.
        score = 1 << (cols - 1)
        # Include the leading bit for every row.
        score *= rows
        for col in range(1, cols):
            # Count ones after making every first bit one.
            ones = sum(grid[row][col] ^ grid[row][0] ^ 1 for row in range(rows))
            # Choose the better column orientation.
            score += max(ones, rows - ones) * (1 << (cols - 1 - col))
        return score
