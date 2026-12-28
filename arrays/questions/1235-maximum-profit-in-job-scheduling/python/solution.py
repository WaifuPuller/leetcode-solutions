from bisect import bisect_right

class Solution(object):
    def jobScheduling(self, startTime, endTime, profit):
        jobs = sorted(zip(endTime, startTime, profit))
        ends = [job[0] for job in jobs]
        best = [0] * (len(jobs) + 1)
        for i, (end, start, gain) in enumerate(jobs):
            compatible = bisect_right(ends, start, 0, i)
            best[i + 1] = max(best[i], gain + best[compatible])
        return best[-1]
