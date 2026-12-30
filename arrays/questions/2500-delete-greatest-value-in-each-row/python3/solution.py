class Solution(object):
    def deleteGreatestValue(self, grid):
        for row in grid:
            row.sort()
        return sum(max(row[j] for row in grid) for j in range(len(grid[0])))
