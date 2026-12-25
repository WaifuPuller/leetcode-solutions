# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from heapq import heappush, heappop

class Solution:
    def swimInWater(self, grid):
        n = len(grid)
        queue = [(grid[0][0], 0, 0)]
        seen = {(0, 0)}
        while queue:
            level, r, c = heappop(queue)
            if r == n - 1 and c == n - 1:
                return level
            for dr, dc in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                x, y = r + dr, c + dc
                if 0 <= x < n and 0 <= y < n and (x, y) not in seen:
                    seen.add((x, y))
                    heappush(queue, (max(level, grid[x][y]), x, y))
