class Solution(object):
    def leftRightDifference(self, nums):
        left, right = 0, sum(nums)
        result = []
        for x in nums:
            right -= x
            result.append(abs(left - right))
            left += x
        return result
