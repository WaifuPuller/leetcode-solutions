# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def findMaxForm(self, strs, m, n):
        best = [[0] * (n + 1) for _ in range(m + 1)]
        for word in strs:
            zeros, ones = word.count("0"), word.count("1")
            # Descending budgets prevent taking the same word twice.
            for z in range(m, zeros - 1, -1):
                for o in range(n, ones - 1, -1):
                    best[z][o] = max(best[z][o], best[z - zeros][o - ones] + 1)
        return best[m][n]
