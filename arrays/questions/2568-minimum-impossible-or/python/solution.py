class Solution(object):
    def minImpossibleOR(self, nums):
        present = set(nums)
        value = 1
        while value in present:
            value <<= 1
        return value
