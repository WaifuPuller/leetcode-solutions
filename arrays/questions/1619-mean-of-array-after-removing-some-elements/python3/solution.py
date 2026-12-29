class Solution:
    def trimMean(self, arr):
        values = sorted(arr)
        k = len(values) // 20
        remaining = values[k:len(values) - k]
        return float(sum(remaining)) / len(remaining)