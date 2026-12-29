class Solution:
    def isCovered(self, ranges, left, right):
        for value in range(left, right + 1):
            covered = False
            for start, end in ranges:
                if start <= value <= end:
                    covered = True
                    break
            if not covered:
                return False
        return True