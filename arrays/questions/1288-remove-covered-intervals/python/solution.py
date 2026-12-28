class Solution(object):
    def removeCoveredIntervals(self, intervals):
        intervals.sort(key=lambda item: (item[0], -item[1]))
        end = -1
        count = 0
        for start, finish in intervals:
            if finish > end:
                count += 1
                end = finish
        return count