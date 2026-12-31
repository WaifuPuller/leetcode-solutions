class Solution:
    def minCost(self, nums, x):
        n = len(nums)
        cheapest = nums[:]
        best = sum(cheapest)
        for k in range(1, n):
            for j in range(n):
                cheapest[j] = min(cheapest[j], nums[(j + k) % n])
            best = min(best, sum(cheapest) + k * x)
        return best
