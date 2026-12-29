class Solution(object):
    def maxJumps(self, arr, d):
        n = len(arr)
        best = [1] * n
        for i in sorted(range(n), key=lambda index: arr[index]):
            for direction in (-1, 1):
                for step in range(1, d + 1):
                    j = i + direction * step
                    if j < 0 or j >= n or arr[j] >= arr[i]:
                        break
                    best[i] = max(best[i], 1 + best[j])
        return max(best)