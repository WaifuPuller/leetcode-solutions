class Solution:
    def maxArrayValue(self, nums):
        value = nums[-1]
        for i in range(len(nums) - 2, -1, -1):
            if nums[i] <= value:
                value += nums[i]
            else:
                value = nums[i]
        return value
