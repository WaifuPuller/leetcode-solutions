class Solution:
    def maximumBeauty(self, nums, k):
        nums = sorted(nums)
        left = best = 0
        for right, value in enumerate(nums):
            while value - nums[left] > 2 * k:
                left += 1
            best = max(best, right - left + 1)
        return best
