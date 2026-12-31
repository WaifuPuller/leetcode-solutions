class Solution(object):
    def matrixSum(self, nums):
        for row in nums:
            row.sort()
        score = 0
        for col in range(len(nums[0])):
            score += max(row[col] for row in nums)
        return score