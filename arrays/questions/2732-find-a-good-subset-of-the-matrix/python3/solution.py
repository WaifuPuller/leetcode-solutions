class Solution:
    def goodSubsetofBinaryMatrix(self, grid):
        n = len(grid[0])
        first = {}
        for i, row in enumerate(grid):
            mask = 0
            for j in range(n):
                mask |= row[j] << j
            if mask == 0:
                return [i]
            for other in first:
                if mask & other == 0:
                    return sorted([i, first[other]])
            if mask not in first:
                first[mask] = i
        return []
