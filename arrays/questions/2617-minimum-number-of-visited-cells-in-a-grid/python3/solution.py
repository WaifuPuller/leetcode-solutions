from heapq import heappush, heappop

class Solution:
    def minimumVisitedCells(self, grid: list[list[int]]) -> int:
        m, n = len(grid), len(grid[0])
        cols = [[] for _ in range(n)]
        for i in range(m):
            row = []
            for j in range(n):
                while row and row[0][1] < j:
                    heappop(row)
                while cols[j] and cols[j][0][1] < i:
                    heappop(cols[j])
                d = 1 if i == 0 and j == 0 else float('inf')
                if row:
                    d = min(d, row[0][0] + 1)
                if cols[j]:
                    d = min(d, cols[j][0][0] + 1)
                if i == m - 1 and j == n - 1:
                    return -1 if d == float('inf') else d
                if d == float('inf') or grid[i][j] == 0:
                    continue
                heappush(row, (d, j + grid[i][j]))
                heappush(cols[j], (d, i + grid[i][j]))
        return -1