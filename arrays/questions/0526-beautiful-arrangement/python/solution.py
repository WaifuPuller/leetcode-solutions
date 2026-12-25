# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def countArrangement(self, n):
        # A mask records which numbers have already been used.
        ways = {0: 1}
        for position in range(1, n + 1):
            next_ways = {}
            for mask, count in ways.items():
                for value in range(1, n + 1):
                    bit = 1 << (value - 1)
                    if not (mask & bit) and (value % position == 0 or position % value == 0):
                        new_mask = mask | bit
                        next_ways[new_mask] = next_ways.get(new_mask, 0) + count
            ways = next_ways
        return ways.get((1 << n) - 1, 0)
