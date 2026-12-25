# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def removeBoxes(self, boxes):
        memo = {}
        def dfs(i, j, extra):
            if i > j:
                return 0
            while i < j and boxes[j] == boxes[j - 1]:
                j -= 1
                extra += 1
            key = (i, j, extra)
            if key in memo:
                return memo[key]
            best = dfs(i, j - 1, 0) + (extra + 1) ** 2
            for h in range(i, j):
                if boxes[h] == boxes[j]:
                    best = max(best, dfs(h + 1, j - 1, 0) + dfs(i, h, extra + 1))
            memo[key] = best
            return best
        return dfs(0, len(boxes) - 1, 0)
