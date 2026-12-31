class Solution:
    def paintWalls(self, cost, time):
        n = len(cost)
        dp = [0] + [float('inf')] * n
        for price, duration in zip(cost, time):
            for need in range(n, 0, -1):
                dp[need] = min(dp[need], price + dp[max(0, need - duration - 1)])
        return dp[n]
