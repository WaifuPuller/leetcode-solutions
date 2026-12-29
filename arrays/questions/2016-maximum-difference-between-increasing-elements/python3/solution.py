class Solution:
    def maximumDifference(self, nums):
        smallest = nums[0]
        best = -1
        for num in nums[1:]:
            if num > smallest:
                best = max(best, num - smallest)
            else:
                smallest = num
        return best