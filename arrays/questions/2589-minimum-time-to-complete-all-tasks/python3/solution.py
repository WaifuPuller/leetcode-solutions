class Solution:
    def findMinimumTime(self, tasks: List[List[int]]) -> int:
        tasks.sort(key=lambda t: t[1])
        on = [False] * (max(t[1] for t in tasks) + 1)
        total = 0
        for start, end, duration in tasks:
            remaining = duration - sum(on[start:end+1])
            for t in range(end, start-1, -1):
                if remaining <= 0:
                    break
                if not on[t]:
                    on[t] = True
                    total += 1
                    remaining -= 1
        return total
