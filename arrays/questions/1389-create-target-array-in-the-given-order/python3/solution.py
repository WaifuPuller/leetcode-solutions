class Solution(object):
    def createTargetArray(self, nums, index):
        target = []
        for i, value in enumerate(nums):
            target.insert(index[i], value)
        return target