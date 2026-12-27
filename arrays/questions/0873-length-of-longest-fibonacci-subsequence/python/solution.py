# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def lenLongestFibSubseq(self, arr):
        n = len(arr)
        # Map values to their positions.
        index = {value: i for i, value in enumerate(arr)}
        # Every pair starts with length two.
        lengths = [[2] * n for _ in range(n)]
        best = 0
        for j in range(n):
            for i in range(j):
                # Look for the previous value.
                k = index.get(arr[j] - arr[i], n)
                # The previous index must come before i.
                if k < i:
                    # Extend the earlier sequence.
                    lengths[i][j] = lengths[k][i] + 1
                    best = max(best, lengths[i][j])
        return best
