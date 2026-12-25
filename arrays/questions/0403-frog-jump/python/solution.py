# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def canCross(self, stones):
        reachable = {stone: set() for stone in stones}
        reachable[0].add(0)
        for stone in stones:
            for last_jump in reachable[stone]:
                for jump in (last_jump - 1, last_jump, last_jump + 1):
                    destination = stone + jump
                    if jump > 0 and destination in reachable:
                        reachable[destination].add(jump)
        return bool(reachable[stones[-1]])
