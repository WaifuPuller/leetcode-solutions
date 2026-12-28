class Solution(object):
    def countServers(self, grid):
        rows, cols = len(grid), len(grid[0])
        row_count = [0] * rows
        col_count = [0] * cols
        for r in range(rows):
            for c in range(cols):
                if grid[r][c] == 1:
                    row_count[r] += 1
                    col_count[c] += 1
        answer = 0
        for r in range(rows):
            for c in range(cols):
                if grid[r][c] == 1 and (row_count[r] > 1 or col_count[c] > 1):
                    answer += 1
        return answer
