class Solution(object):
    def minimizeArrayValue(self, nums):
        total = best = 0
        for count, x in enumerate(nums, 1):
            total += x
            best = max(best, (total + count - 1) // count)
        return best
