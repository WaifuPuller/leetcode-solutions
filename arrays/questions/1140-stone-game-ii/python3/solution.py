class Solution:
    def stoneGameII(self, piles: list[int]) -> int:
        n = len(piles)
        suffix = [0] * (n + 1)
        for i in range(n - 1, -1, -1):
            suffix[i] = suffix[i + 1] + piles[i]
        memo = {}
        def solve(i, m):
            if i + 2 * m >= n:
                return suffix[i]
            key = (i, m)
            if key not in memo:
                best = 0
                for x in range(1, 2 * m + 1):
                    best = max(best, suffix[i] - solve(i + x, max(m, x)))
                memo[key] = best
            return memo[key]
        return solve(0, 1)
