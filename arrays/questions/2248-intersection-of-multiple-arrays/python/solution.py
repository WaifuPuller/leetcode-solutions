class Solution:
    def intersection(self, nums):
        counts = [0] * 1001
        for row in nums:
            for x in row:
                counts[x] += 1
        return [x for x in range(1, 1001) if counts[x] == len(nums)]
