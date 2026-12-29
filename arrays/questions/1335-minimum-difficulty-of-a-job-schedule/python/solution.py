class Solution(object):
    def minDifficulty(self, jobDifficulty, d):
        n = len(jobDifficulty)
        if n < d:
            return -1
        previous = [float('inf')] * (n + 1)
        previous[0] = 0
        for day in range(1, d + 1):
            current = [float('inf')] * (n + 1)
            for end in range(day, n + 1):
                hardest = 0
                for start in range(end - 1, day - 2, -1):
                    hardest = max(hardest, jobDifficulty[start])
                    current[end] = min(current[end], previous[start] + hardest)
            previous = current
        return previous[n]