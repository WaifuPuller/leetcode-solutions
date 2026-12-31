class Solution:
    def sumOfSquares(self, nums):
        n = len(nums)
        total = 0
        for i, value in enumerate(nums, 1):
            if n % i == 0:
                total += value * value
        return total
