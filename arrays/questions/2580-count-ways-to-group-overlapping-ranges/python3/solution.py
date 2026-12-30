class Solution:
    def countWays(self, ranges: List[List[int]]) -> int:
        ranges.sort()
        groups = 0
        end = -1
        for left, right in ranges:
            if left > end:
                groups += 1
            end = max(end, right)
        return pow(2, groups, 10**9 + 7)
