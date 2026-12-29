class Solution:
    def getMinDistance(self, nums, target, start):
        best = len(nums)
        for i in range(len(nums)):
            if nums[i] == target:
                best = min(best, abs(i - start))
        return best