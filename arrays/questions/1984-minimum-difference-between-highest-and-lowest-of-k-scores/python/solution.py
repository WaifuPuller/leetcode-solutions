class Solution:
    def minimumDifference(self, nums, k):
        nums.sort()
        best = nums[k - 1] - nums[0]
        for i in range(k, len(nums)):
            best = min(best, nums[i] - nums[i - k + 1])
        return best
