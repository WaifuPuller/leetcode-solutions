class Solution:
    def maxIncreasingGroups(self, usageLimits):
        total = groups = 0
        for limit in sorted(usageLimits):
            total += limit
            if total >= (groups + 1) * (groups + 2) // 2:
                groups += 1
        return groups
