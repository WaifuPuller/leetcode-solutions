# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def maxProfitAssignment(self, difficulty, profit, worker):
        # Pair jobs and order them by difficulty.
        jobs = sorted(zip(difficulty, profit))
        workers = sorted(worker)
        index = 0
        best = 0
        total = 0
        for ability in workers:
            # Consider all newly reachable jobs.
            while index < len(jobs) and jobs[index][0] <= ability:
                best = max(best, jobs[index][1])
                index += 1
            total += best
        return total
