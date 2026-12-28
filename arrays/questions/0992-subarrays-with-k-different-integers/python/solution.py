# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def atMost(self, nums, k):
        if k < 0:
            return 0
        counts = {}
        left = 0
        total = 0
        for right, value in enumerate(nums):
            counts[value] = counts.get(value, 0) + 1
            while len(counts) > k:
                old = nums[left]
                counts[old] -= 1
                if counts[old] == 0:
                    del counts[old]
                left += 1
            total += right - left + 1
        return total

    def subarraysWithKDistinct(self, nums, k):
        return self.atMost(nums, k) - self.atMost(nums, k - 1)
