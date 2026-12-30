class Solution:
    def minImpossibleOR(self, nums: List[int]) -> int:
        present = set(nums)
        value = 1
        while value in present:
            value <<= 1
        return value
