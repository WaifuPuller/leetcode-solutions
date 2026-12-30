class Solution:
    def findKDistantIndices(self, nums, key, k):
        result = []
        next_index = 0
        for j, x in enumerate(nums):
            if x == key:
                start = max(next_index, j - k)
                end = min(len(nums), j + k + 1)
                result.extend(range(start, end))
                next_index = end
        return result
