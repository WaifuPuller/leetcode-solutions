# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def minKBitFlips(self, nums, k):
        n = len(nums)
        ends = [0] * (n + 1)
        parity = 0
        flips = 0
        for i, bit in enumerate(nums):
            parity ^= ends[i]
            if (bit ^ parity) == 0:
                if i + k > n:
                    return -1
                parity ^= 1
                ends[i + k] ^= 1
                flips += 1
        return flips
