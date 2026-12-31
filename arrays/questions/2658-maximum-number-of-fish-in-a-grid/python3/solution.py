class Solution:
    def findMaxFish(self, grid: list[list[int]]) -> int:
        rows, cols = len(grid), len(grid[0])
        best = 0
        for r in range(rows):
            for c in range(cols):
                if grid[r][c] == 0:
                    continue
                stack = [(r, c)]
                total = 0
                while stack:
                    x, y = stack.pop()
                    if grid[x][y] == 0:
                        continue
                    total += grid[x][y]
                    grid[x][y] = 0
                    for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                        nx, ny = x + dx, y + dy
                        if 0 <= nx < rows and 0 <= ny < cols and grid[nx][ny] > 0:
                            stack.append((nx, ny))
                best = max(best, total)
        return best