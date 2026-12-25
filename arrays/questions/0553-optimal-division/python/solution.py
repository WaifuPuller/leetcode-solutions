# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def optimalDivision(self, nums):
        if len(nums) <= 2:
            return "/".join(map(str, nums))
        return str(nums[0]) + "/(" + "/".join(map(str, nums[1:])) + ")"
