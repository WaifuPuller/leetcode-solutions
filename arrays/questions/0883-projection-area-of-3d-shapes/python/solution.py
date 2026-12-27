# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def projectionArea(self, grid):
        n = len(grid)
        # Count stacks visible from above.
        top = sum(value > 0 for row in grid for value in row)
        # Add the tallest stack in each row.
        front = sum(max(row) for row in grid)
        # Add the tallest stack in each column.
        side = sum(max(grid[r][c] for r in range(n)) for c in range(n))
        return top + front + side
