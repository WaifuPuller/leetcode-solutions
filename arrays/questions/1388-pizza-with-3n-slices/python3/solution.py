class Solution:
    def maxSizeSlices(self, slices):
        k = len(slices) // 3
        def linear(values):
            older = [0] + [float('-inf')] * k
            previous = older[:]
            for value in values:
                current = previous[:]
                for j in range(1, k + 1):
                    current[j] = max(previous[j], older[j - 1] + value)
                older, previous = previous, current
            return previous[k]
        return max(linear(slices[:-1]), linear(slices[1:]))
