# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from collections import Counter

class Solution:
    def leastBricks(self, wall):
        cnt = Counter()
        for row in wall:
            s = 0
            for x in row[:-1]:
                s += x
                cnt[s] += 1
        return len(wall) - (max(cnt.values()) if cnt else 0)
