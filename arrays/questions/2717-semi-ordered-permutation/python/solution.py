class Solution:
    def semiOrderedPermutation(self, nums):
        n = len(nums)
        one = nums.index(1)
        last = nums.index(n)
        return one + (n - 1 - last) - (1 if one > last else 0)
