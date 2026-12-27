# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def minDeletionSize(self, strs):
        # Track pairs already in order.
        resolved = [False] * (len(strs) - 1)
        # Start the deletion count.
        deleted = 0
        # Visit columns left to right.
        for col in range(len(strs[0])):
            # Check for a descending unresolved pair.
            if any(not resolved[row] and strs[row][col] > strs[row + 1][col]
                   # Update the adjacent pairs.
                   for row in range(len(strs) - 1)):
                # Delete this column.
                deleted += 1
                continue
            # Update the adjacent pairs.
            for row in range(len(strs) - 1):
                if strs[row][col] < strs[row + 1][col]:
                    # Mark a pair as ordered.
                    resolved[row] = True
        return deleted