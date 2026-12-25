# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from collections import defaultdict

class Solution:
    def isPossible(self, nums):
        counts = defaultdict(int)
        ends = defaultdict(int)
        for value in nums:
            counts[value] += 1
        for value in nums:
            if counts[value] == 0:
                continue
            counts[value] -= 1
            if ends[value - 1] > 0:
                ends[value - 1] -= 1
                ends[value] += 1
            elif counts[value + 1] > 0 and counts[value + 2] > 0:
                counts[value + 1] -= 1
                counts[value + 2] -= 1
                ends[value + 2] += 1
            else:
                return False
        return True
