class Solution(object):
    def minimumTotalDistance(self, robot, factory):
        robot = sorted(robot)
        slots = sorted(pos for pos, limit in factory for _ in range(limit))
        n = len(robot)
        dp = [0] + [10 ** 18] * n
        for used, pos in enumerate(slots, 1):
            for i in range(min(n, used), 0, -1):
                dp[i] = min(dp[i], dp[i - 1] + abs(robot[i - 1] - pos))
        return dp[n]
