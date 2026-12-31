class Solution:
    def maxMoves(self, grid: list[list[int]]) -> int:
        rows, cols = len(grid), len(grid[0])
        after = [0] * rows
        for c in range(cols - 2, -1, -1):
            current = [0] * rows
            for r in range(rows):
                for nr in (r-1, r, r+1):
                    if 0 <= nr < rows and grid[nr][c+1] > grid[r][c]:
                        current[r] = max(current[r], 1 + after[nr])
            after = current
        return max(after)