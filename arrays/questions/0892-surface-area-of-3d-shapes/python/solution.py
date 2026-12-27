# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def surfaceArea(self, grid):
        area = 0
        for r, row in enumerate(grid):
            for c, height in enumerate(row):
                if height == 0:
                    continue
                # Add the stack's top, bottom and four sides.
                area += 4 * height + 2
                # Subtract faces shared with the stack above.
                if r > 0:
                    area -= 2 * min(height, grid[r - 1][c])
                # Subtract faces shared with the stack on the left.
                if c > 0:
                    area -= 2 * min(height, grid[r][c - 1])
        return area
