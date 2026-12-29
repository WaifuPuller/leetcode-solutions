class Solution(object):
    def canMakeArithmeticProgression(self, arr):
        ordered = sorted(arr)
        difference = ordered[1] - ordered[0]
        for i in range(2, len(ordered)):
            if ordered[i] - ordered[i - 1] != difference:
                return False
        return True