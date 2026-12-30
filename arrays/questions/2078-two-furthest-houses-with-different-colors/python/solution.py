class Solution:
    def maxDistance(self, colors):
        best = 0
        last = len(colors) - 1
        for i, c in enumerate(colors):
            if c != colors[0]:
                best = max(best, i)
            if c != colors[last]:
                best = max(best, last - i)
        return best
