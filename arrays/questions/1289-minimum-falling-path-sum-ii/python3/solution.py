class Solution(object):
    def minFallingPathSum(self, grid):
        cols = len(grid[0])
        dp = grid[0][:]
        for row in grid[1:]:
            best = min(range(cols), key=lambda i: dp[i])
            second = min(dp[i] for i in range(cols) if i != best)
            current = []
            for c in range(cols):
                previous = second if c == best else dp[best]
                current.append(row[c] + previous)
            dp = current
        return min(dp)