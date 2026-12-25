# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def distributeCandies(self, candyType):
        return min(len(candyType) >> 1, len(set(candyType)))
