# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def uniquePathsIII(self, grid):
        rows, cols = len(grid), len(grid[0])
        remaining = 0
        for r in range(rows):
            for c in range(cols):
                if grid[r][c] != -1:
                    remaining += 1
                if grid[r][c] == 1:
                    start_r, start_c = r, c

        def visit(r, c, left):
            if grid[r][c] == 2:
                return 1 if left == 1 else 0
            old = grid[r][c]
            grid[r][c] = -1
            total = 0
            for dr, dc in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                nr, nc = r + dr, c + dc
                if 0 <= nr < rows and 0 <= nc < cols and grid[nr][nc] != -1:
                    total += visit(nr, nc, left - 1)
            grid[r][c] = old
            return total

        return visit(start_r, start_c, remaining)
