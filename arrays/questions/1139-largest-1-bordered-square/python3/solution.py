class Solution:
    def largest1BorderedSquare(self, grid: list[list[int]]) -> int:
        rows, cols = len(grid), len(grid[0])
        right = [[0] * (cols + 1) for _ in range(rows + 1)]
        down = [[0] * (cols + 1) for _ in range(rows + 1)]
        for r in range(rows - 1, -1, -1):
            for c in range(cols - 1, -1, -1):
                if grid[r][c] == 1:
                    right[r][c] = 1 + right[r][c + 1]
                    down[r][c] = 1 + down[r + 1][c]
        for size in range(min(rows, cols), 0, -1):
            for r in range(rows - size + 1):
                for c in range(cols - size + 1):
                    if (right[r][c] >= size and down[r][c] >= size
                            and right[r + size - 1][c] >= size
                            and down[r][c + size - 1] >= size):
                        return size * size
        return 0
