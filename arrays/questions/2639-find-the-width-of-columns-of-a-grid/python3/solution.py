class Solution:
    def findColumnWidth(self, grid: list[list[int]]) -> list[int]:
        widths = [0] * len(grid[0])
        for row in grid:
            for j, x in enumerate(row):
                widths[j] = max(widths[j], len(str(x)))
        return widths