# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from functools import reduce
from operator import xor

class Solution:
    def missingNumber(self, nums):
        return reduce(xor, (i ^ v for i, v in enumerate(nums, 1)))
