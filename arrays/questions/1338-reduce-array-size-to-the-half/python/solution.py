class Solution(object):
    def minSetSize(self, arr):
        counts = {}
        for value in arr:
            counts[value] = counts.get(value, 0) + 1
        frequencies = sorted(counts.values(), reverse=True)
        removed = 0
        for i, count in enumerate(frequencies):
            removed += count
            if removed * 2 >= len(arr):
                return i + 1
        return 0