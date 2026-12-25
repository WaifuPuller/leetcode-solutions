# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from collections import Counter

class Solution:
    def findLHS(self, nums):
        cnt = Counter(nums)
        return max([c + cnt[x + 1] for x, c in cnt.items() if cnt[x + 1]] or [0])
