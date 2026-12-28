class Solution:
    def kConcatenationMaxSum(self, arr, k):
        total = sum(arr)
        best = running = 0
        for _ in range(min(k, 2)):
            for value in arr:
                running = max(0, running + value)
                best = max(best, running)
        if k > 2 and total > 0:
            best += (k - 2) * total
        return best % 1000000007
