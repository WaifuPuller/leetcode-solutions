from collections import deque

class Solution(object):
    def shortestPath(self, grid, k):
        rows, cols = len(grid), len(grid[0])
        best = [[-1] * cols for _ in range(rows)]
        best[0][0] = k
        queue = deque([(0, 0, k, 0)])
        directions = ((1, 0), (-1, 0), (0, 1), (0, -1))
        while queue:
            r, c, left, steps = queue.popleft()
            if r == rows - 1 and c == cols - 1:
                return steps
            for dr, dc in directions:
                nr, nc = r + dr, c + dc
                if 0 <= nr < rows and 0 <= nc < cols:
                    remaining = left - grid[nr][nc]
                    if remaining >= 0 and remaining > best[nr][nc]:
                        best[nr][nc] = remaining
                        queue.append((nr, nc, remaining, steps + 1))
        return -1