# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def minDeletionSize(self, strs):
        # Read the number of columns.
        columns = len(strs[0])
        # Initialize each subsequence length.
        longest = [1] * columns
        # Visit each ending column.
        for right in range(columns):
            # Try each preceding column.
            for left in range(right):
                # Check every row.
                if all(row[left] <= row[right] for row in strs):
                    # Extend a valid subsequence.
                    longest[right] = max(longest[right], longest[left] + 1)
        # Count the deleted columns.
        return columns - max(longest)