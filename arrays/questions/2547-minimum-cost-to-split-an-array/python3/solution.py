class Solution:
    def minCost(self, nums: List[int], k: int) -> int:
        n = len(nums)
        dp = [0] + [float('inf')] * n
        for end in range(1, n + 1):
            counts = {}
            trim = 0
            for start in range(end - 1, -1, -1):
                x = nums[start]
                counts[x] = counts.get(x, 0) + 1
                if counts[x] == 2:
                    trim += 2
                elif counts[x] > 2:
                    trim += 1
                dp[end] = min(dp[end], dp[start] + k + trim)
        return dp[n]
