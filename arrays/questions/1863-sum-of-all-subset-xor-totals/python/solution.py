class Solution:
    def subsetXORSum(self, nums):
        total = 0
        for mask in range(1 << len(nums)):
            value = 0
            for i in range(len(nums)):
                if mask & (1 << i):
                    value ^= nums[i]
            total += value
        return total