from collections import deque
class Solution:
    def hasValidPath(self, grid):
        m, n = len(grid), len(grid[0])
        masks = [0, 3, 12, 9, 10, 5, 6]
        directions = [(0, -1, 1, 2), (0, 1, 2, 1), (-1, 0, 4, 8), (1, 0, 8, 4)]
        seen = {(0, 0)}
        queue = deque([(0, 0)])
        while queue:
            r, c = queue.popleft()
            if r == m - 1 and c == n - 1:
                return True
            for dr, dc, bit, opposite in directions:
                nr, nc = r + dr, c + dc
                if (masks[grid[r][c]] & bit and 0 <= nr < m and 0 <= nc < n
                        and (nr, nc) not in seen and masks[grid[nr][nc]] & opposite):
                    seen.add((nr, nc))
                    queue.append((nr, nc))
        return False
