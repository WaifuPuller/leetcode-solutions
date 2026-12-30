class Solution:
    def isPossibleToCutPath(self, grid: List[List[int]]) -> bool:
        m, n = len(grid), len(grid[0])
        reach = [[False] * n for _ in range(m)]
        for r in range(m):
            for c in range(n):
                reach[r][c] = bool(grid[r][c] and ((r == 0 and c == 0) or (r > 0 and reach[r-1][c]) or (c > 0 and reach[r][c-1])))
        if not reach[-1][-1]:
            return True
        count = [0] * (m + n - 1)
        for r in range(m - 1, -1, -1):
            for c in range(n - 1, -1, -1):
                reach[r][c] = reach[r][c] and ((r == m-1 and c == n-1) or (r+1 < m and reach[r+1][c]) or (c+1 < n and reach[r][c+1]))
                if reach[r][c]:
                    count[r+c] += 1
        return 1 in count[1:-1]
