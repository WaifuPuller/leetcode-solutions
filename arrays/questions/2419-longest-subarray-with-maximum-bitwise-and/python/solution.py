class Solution(object):
    def longestSubarray(self, nums):
        largest = max(nums)
        best = run = 0
        for x in nums:
            if x == largest:
                run += 1
                best = max(best, run)
            else:
                run = 0
        return best
