# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def sumSubseqWidths(self, nums):
        mod = 1000000007
        nums = sorted(nums)
        n = len(nums)
        # Start with 2 to the power zero.
        powers = [1] * n
        for i in range(1, n):
            # Double the previous power modulo mod.
            powers[i] = powers[i - 1] * 2 % mod
        answer = 0
        for i, value in enumerate(nums):
            # Add this value's maximum contribution minus its minimum contribution.
            answer = (answer + value * (powers[i] - powers[n - 1 - i])) % mod
        return answer
