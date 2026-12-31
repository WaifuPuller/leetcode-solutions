class Solution:
    def differenceOfDistinctValues(self, grid):
        m, n = len(grid), len(grid[0])
        answer = [[0] * n for _ in range(m)]

        def process(r, c):
            seen = set()
            while r < m and c < n:
                answer[r][c] = len(seen)
                seen.add(grid[r][c])
                r += 1
                c += 1
            r -= 1
            c -= 1
            seen.clear()
            while r >= 0 and c >= 0:
                answer[r][c] = abs(answer[r][c] - len(seen))
                seen.add(grid[r][c])
                r -= 1
                c -= 1

        for r in range(m):
            process(r, 0)
        for c in range(1, n):
            process(0, c)
        return answer
