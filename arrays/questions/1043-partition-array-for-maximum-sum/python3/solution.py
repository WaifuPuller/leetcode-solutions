class Solution:
    def maxSumAfterPartitioning(self, arr: list[int], k: int) -> int:
        n = len(arr)
        dp = [0] * (n + 1)
        for end in range(1, n + 1):
            largest = 0
            for length in range(1, min(k, end) + 1):
                largest = max(largest, arr[end - length])
                dp[end] = max(dp[end], dp[end - length] + largest * length)
        return dp[n]
