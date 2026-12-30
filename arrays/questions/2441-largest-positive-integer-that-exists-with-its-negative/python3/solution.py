class Solution(object):
    def findMaxK(self, nums):
        seen = set(nums)
        best = -1
        for x in nums:
            if x > 0 and -x in seen and x > best:
                best = x
        return best
