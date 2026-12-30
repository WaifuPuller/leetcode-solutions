import heapq

class Solution(object):
    def maxPoints(self, grid, queries):
        m, n = len(grid), len(grid[0])
        visited = [[False] * n for _ in range(m)]
        visited[0][0] = True
        heap = [(grid[0][0], 0, 0)]
        answer = [0] * len(queries)
        points = 0
        for limit, index in sorted((q, i) for i, q in enumerate(queries)):
            while heap and heap[0][0] < limit:
                value, r, c = heapq.heappop(heap)
                points += 1
                for dr, dc in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                    a, b = r + dr, c + dc
                    if 0 <= a < m and 0 <= b < n and not visited[a][b]:
                        visited[a][b] = True
                        heapq.heappush(heap, (grid[a][b], a, b))
            answer[index] = points
        return answer
