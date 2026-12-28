class Solution:
    def maxUncrossedLines(self, nums1: list[int], nums2: list[int]) -> int:
        dp = [0] * (len(nums2) + 1)
        for a in nums1:
            diagonal = 0
            for j, b in enumerate(nums2, 1):
                above = dp[j]
                if a == b:
                    dp[j] = diagonal + 1
                else:
                    dp[j] = max(dp[j], dp[j - 1])
                diagonal = above
        return dp[-1]
