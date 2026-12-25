# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from functools import reduce
from operator import xor

class Solution:
    def singleNumber(self, nums):
        xs = reduce(xor, nums)
        a = 0
        lb = xs & -xs
        for x in nums:
            if x & lb:
                a ^= x
        b = xs ^ a
        return [a, b]
