import heapq

class Solution:
    def minimumTime(self, grid: List[List[int]]) -> int:
        m, n = len(grid), len(grid[0])
        if grid[0][1] > 1 and grid[1][0] > 1:
            return -1
        dist = [[float('inf')] * n for _ in range(m)]
        dist[0][0] = 0
        heap = [(0, 0, 0)]
        while heap:
            t, r, c = heapq.heappop(heap)
            if t != dist[r][c]:
                continue
            if r == m-1 and c == n-1:
                return t
            for dr, dc in ((1,0),(-1,0),(0,1),(0,-1)):
                a, b = r+dr, c+dc
                if not (0 <= a < m and 0 <= b < n):
                    continue
                arrival = t + 1
                if arrival < grid[a][b]:
                    arrival = grid[a][b] + (grid[a][b] - arrival) % 2
                if arrival < dist[a][b]:
                    dist[a][b] = arrival
                    heapq.heappush(heap, (arrival, a, b))
        return -1
