class Solution(object):
    def longestSquareStreak(self, nums):
        values = set(nums)
        lengths = {}
        best = 0
        for x in sorted(values):
            length = lengths.get(x, 1)
            best = max(best, length)
            square = x * x
            if square in values:
                lengths[square] = max(lengths.get(square, 1), length + 1)
        return best if best >= 2 else -1
