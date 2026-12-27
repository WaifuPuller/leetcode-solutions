# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def profitableSchemes(self, n, minProfit, group, profit):
        mod = 1000000007
        dp = [[0] * (minProfit + 1) for _ in range(n + 1)]
        # There is one way to choose no jobs.
        dp[0][0] = 1
        for people, gain in zip(group, profit):
            # Walk downward to avoid reusing this job.
            for used in range(n - people, -1, -1):
                for earned in range(minProfit + 1):
                    # Cap profit at the target.
                    new_profit = min(minProfit, earned + gain)
                    # Add the ways that include this job.
                    dp[used + people][new_profit] = (dp[used + people][new_profit] + dp[used][earned]) % mod
        # Count every qualifying selection.
        return sum(row[minProfit] for row in dp) % mod
