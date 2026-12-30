class Solution(object):
    def maxNumOfMarkedIndices(self, nums):
        nums.sort()
        n = len(nums)
        i, j = 0, (n + 1) // 2
        pairs = 0
        while i < n // 2 and j < n:
            if 2 * nums[i] <= nums[j]:
                pairs += 1
                i += 1
            j += 1
        return 2 * pairs
