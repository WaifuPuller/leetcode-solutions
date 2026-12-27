# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def minDeletionSize(self, strs):
        # Start the deletion count.
        deleted = 0
        # Visit each column.
        for col in range(len(strs[0])):
            # Compare adjacent rows.
            for row in range(1, len(strs)):
                # Detect a descending pair.
                if strs[row][col] < strs[row - 1][col]:
                    # Count this column once.
                    deleted += 1
                    break
        return deleted