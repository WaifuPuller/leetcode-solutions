class Solution(object):
    def destroyTargets(self, nums, space):
        counts = {}
        for x in nums:
            r = x % space
            counts[r] = counts.get(r, 0) + 1
        return min(nums, key=lambda x: (-counts[x % space], x))
