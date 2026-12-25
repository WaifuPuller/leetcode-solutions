# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from functools import cmp_to_key

class Solution:
    def largestNumber(self, nums):
        nums = [str(v) for v in nums]
        nums.sort(key=cmp_to_key(lambda a, b: (a + b < b + a) - (a + b > b + a)))
        return "0" if nums[0] == "0" else "".join(nums)
