class Solution(object):
    def shiftGrid(self, grid, k):
        rows, cols = len(grid), len(grid[0])
        size = rows * cols
        k %= size
        result = [[0] * cols for _ in range(rows)]
        for r in range(rows):
            for c in range(cols):
                target = (r * cols + c + k) % size
                result[target // cols][target % cols] = grid[r][c]
        return result
