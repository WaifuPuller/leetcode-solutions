class Solution:
    def maxStrength(self, nums: list[int]) -> int:
        high = low = nums[0]
        for x in nums[1:]:
            high, low = max(x, high, high*x, low*x), min(x, low, high*x, low*x)
        return high