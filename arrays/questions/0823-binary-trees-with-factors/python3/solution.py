# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def numFactoredBinaryTrees(self, arr):
        # Keep the allowed values for membership checks.
        values = set(arr)
        dp = {}
        mod = 1000000007
        for root in sorted(arr):
            # Every root can form a single-node tree.
            ways = 1
            for left in dp:
                if root % left == 0:
                    right = root // left
                    if right in values:
                        ways = (ways + dp[left] * dp[right]) % mod
            dp[root] = ways
        return sum(dp.values()) % mod
