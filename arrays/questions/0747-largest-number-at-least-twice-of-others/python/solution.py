# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def dominantIndex(self, nums):
        if len(nums) == 1:
            return 0
        largest = second = -1
        index = 0
        for i, value in enumerate(nums):
            if value > largest:
                second, largest, index = largest, value, i
            elif value > second:
                second = value
        return index if largest >= 2 * second else -1
