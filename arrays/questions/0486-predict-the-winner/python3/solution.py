# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def predictTheWinner(self, nums):
        # best[j] is the score advantage on the current interval.
        best = nums[:]
        for length in range(2, len(nums) + 1):
            for left in range(len(nums) - length + 1):
                right = left + length - 1
                best[left] = max(nums[left] - best[left + 1],
                                 nums[right] - best[left])
        return best[0] >= 0
