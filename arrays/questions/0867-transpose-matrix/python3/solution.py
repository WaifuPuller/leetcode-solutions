# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def transpose(self, matrix):
        # Read the dimensions of the input.
        rows, cols = len(matrix), len(matrix[0])
        # Create independent rows with reversed dimensions.
        result = [[0] * rows for _ in range(cols)]
        for r in range(rows):
            for c in range(cols):
                # Swap the row and column indexes.
                result[c][r] = matrix[r][c]
        return result
