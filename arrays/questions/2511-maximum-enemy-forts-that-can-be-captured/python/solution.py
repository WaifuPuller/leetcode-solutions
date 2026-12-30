class Solution(object):
    def captureForts(self, forts):
        previous = -1
        best = 0
        for i, fort in enumerate(forts):
            if fort != 0:
                if previous != -1 and forts[previous] != fort:
                    best = max(best, i - previous - 1)
                previous = i
        return best
