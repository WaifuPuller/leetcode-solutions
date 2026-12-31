class Solution:
    def maxScore(self, nums, x):
        best = [float('-inf'), float('-inf')]
        best[nums[0] % 2] = nums[0]
        for value in nums[1:]:
            p = value % 2
            candidate = value + max(best[p], best[1 - p] - x)
            best[p] = max(best[p], candidate)
        return max(best)
