class Solution:
    def longestArithSeqLength(self, nums: list[int]) -> int:
        dp = [{} for _ in nums]
        best = 1
        for right in range(len(nums)):
            for left in range(right):
                diff = nums[right] - nums[left]
                length = dp[left].get(diff, 1) + 1
                dp[right][diff] = max(dp[right].get(diff, 0), length)
                best = max(best, length)
        return best
