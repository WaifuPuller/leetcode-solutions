# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from collections import Counter

class Solution:
    def numberOfBoomerangs(self, points):
        ans = 0
        for p1 in points:
            cnt = Counter()
            for p2 in points:
                d = (p1[0] - p2[0]) ** 2 + (p1[1] - p2[1]) ** 2
                ans += cnt[d]
                cnt[d] += 1
        return ans << 1
