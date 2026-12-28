class Solution(object):
    def mergeStones(self, stones, K):
        n = len(stones)
        # Each merge removes K - 1 piles.
        if (n - 1) % (K - 1) != 0:
            return -1
        prefix = [0]
        for value in stones:
            prefix.append(prefix[-1] + value)
        dp = [[0] * n for _ in range(n)]
        for length in range(K, n + 1):
            for left in range(n - length + 1):
                right = left + length - 1
                best = float('inf')
                # A split must leave the left part reducible to one pile.
                for mid in range(left, right, K - 1):
                    best = min(best, dp[left][mid] + dp[mid + 1][right])
                if (length - 1) % (K - 1) == 0:
                    best += prefix[right + 1] - prefix[left]
                dp[left][right] = best
        return dp[0][n - 1]
