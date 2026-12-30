class Solution(object):
    def maximumValue(self, strs):
        best = 0
        for s in strs:
            value = int(s) if s.isdigit() else len(s)
            best = max(best, value)
        return best
