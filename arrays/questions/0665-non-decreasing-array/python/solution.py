# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def checkPossibility(self, nums):
        changes = 0
        for i in range(1, len(nums)):
            if nums[i] < nums[i - 1]:
                changes += 1
                if changes > 1:
                    return False
                if i >= 2 and nums[i] < nums[i - 2]:
                    nums[i] = nums[i - 1]
                else:
                    nums[i - 1] = nums[i]
        return True
