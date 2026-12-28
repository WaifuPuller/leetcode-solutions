class Solution(object):
    def maxEqualRowsAfterFlips(self, matrix):
        counts = {}
        best = 0
        for row in matrix:
            pattern = tuple(value ^ row[0] for value in row)
            counts[pattern] = counts.get(pattern, 0) + 1
            best = max(best, counts[pattern])
        return best
