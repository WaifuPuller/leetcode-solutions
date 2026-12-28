class Solution(object):
    def closedIsland(self, grid):
        rows, cols = len(grid), len(grid[0])

        def flood(r, c):
            if grid[r][c] != 0:
                return
            stack = [(r, c)]
            grid[r][c] = 1
            while stack:
                x, y = stack.pop()
                for nx, ny in ((x + 1, y), (x - 1, y), (x, y + 1), (x, y - 1)):
                    if 0 <= nx < rows and 0 <= ny < cols and grid[nx][ny] == 0:
                        grid[nx][ny] = 1
                        stack.append((nx, ny))

        for r in range(rows):
            flood(r, 0)
            flood(r, cols - 1)
        for c in range(cols):
            flood(0, c)
            flood(rows - 1, c)
        answer = 0
        for r in range(rows):
            for c in range(cols):
                if grid[r][c] == 0:
                    answer += 1
                    flood(r, c)
        return answer
