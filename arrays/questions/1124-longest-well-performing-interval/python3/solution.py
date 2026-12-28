class Solution:
    def longestWPI(self, hours: list[int]) -> int:
        first = {0: 0}
        score = best = 0
        for i, hour in enumerate(hours, 1):
            score += 1 if hour > 8 else -1
            if score > 0:
                best = i
            elif score - 1 in first:
                best = max(best, i - first[score - 1])
            if score not in first:
                first[score] = i
        return best
