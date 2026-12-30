class Solution(object):
    def maximumSubarraySum(self, nums, k):
        counts = {}
        total = best = 0
        for i, x in enumerate(nums):
            total += x
            counts[x] = counts.get(x, 0) + 1
            if i >= k:
                old = nums[i - k]
                total -= old
                counts[old] -= 1
                if counts[old] == 0:
                    del counts[old]
            if i >= k - 1 and len(counts) == k:
                best = max(best, total)
        return best
