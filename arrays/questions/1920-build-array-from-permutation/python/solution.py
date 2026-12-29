class Solution:
    def buildArray(self, nums):
        result = []
        for value in nums:
            result.append(nums[value])
        return result