class Solution:
    def maximumOr(self, nums: list[int], k: int) -> int:
        n = len(nums)
        suffix = [0] * (n + 1)
        for i in range(n - 1, -1, -1):
            suffix[i] = suffix[i + 1] | nums[i]
        prefix = 0
        best = 0
        for i, value in enumerate(nums):
            best = max(best, prefix | (value << k) | suffix[i + 1])
            prefix |= value
        return best