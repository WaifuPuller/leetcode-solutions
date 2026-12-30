class Solution:
    def waysToReachTarget(self, target: int, types: List[List[int]]) -> int:
        mod = 10**9 + 7
        dp = [1] + [0] * target
        for count, mark in types:
            nxt = [0] * (target + 1)
            for score in range(target + 1):
                value = dp[score]
                if score >= mark:
                    value += nxt[score - mark]
                expired = score - (count + 1) * mark
                if expired >= 0:
                    value -= dp[expired]
                nxt[score] = value % mod
            dp = nxt
        return dp[target]
