# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def mincostTickets(self, days, costs):
        travel = [False] * 366
        for day in days:
            travel[day] = True
        dp = [0] * 396
        for day in range(365, 0, -1):
            if not travel[day]:
                dp[day] = dp[day + 1]
            else:
                dp[day] = min(costs[0] + dp[day + 1],
                              costs[1] + dp[day + 7],
                              costs[2] + dp[day + 30])
        return dp[1]
