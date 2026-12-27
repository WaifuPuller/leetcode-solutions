# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def minFallingPathSum(self, matrix):
        # Initialize sums from the first row.
        previous = list(matrix[0])
        # Read the matrix size.
        n = len(matrix)
        # Process each remaining row.
        for row in range(1, n):
            # Allocate the next row of sums.
            current = [0] * n
            # Visit each column.
            for col in range(n):
                # Consider the same column.
                best = previous[col]
                # Check the left neighbor.
                if col > 0:
                    best = min(best, previous[col - 1])
                # Check the right neighbor.
                if col + 1 < n:
                    best = min(best, previous[col + 1])
                # Add the current cell value.
                current[col] = matrix[row][col] + best
            # Advance to the next row.
            previous = current
        # Choose the smallest final sum.
        return min(previous)