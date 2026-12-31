class Solution:
    def minOperations(self, nums: list[int]) -> int:
        from math import gcd
        ones = nums.count(1)
        n = len(nums)
        if ones:
            return n - ones
        best = n + 1
        for i in range(n):
            g = 0
            for j in range(i, n):
                g = gcd(g, nums[j])
                if g == 1:
                    best = min(best, j - i + 1)
                    break
        return -1 if best == n + 1 else n + best - 2