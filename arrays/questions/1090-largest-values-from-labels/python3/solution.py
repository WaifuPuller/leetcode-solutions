class Solution:
    def largestValsFromLabels(self, values: list[int], labels: list[int], numWanted: int, useLimit: int) -> int:
        items = sorted(zip(values, labels), reverse=True)
        used = {}
        total = 0
        picked = 0
        for value, label in items:
            if used.get(label, 0) < useLimit:
                used[label] = used.get(label, 0) + 1
                total += value
                picked += 1
                if picked == numWanted:
                    break
        return total
