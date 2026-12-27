# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def minAreaRect(self, points):
        # Group points by x coordinate.
        columns = {}
        for x, y in points:
            # Add the y coordinate to its column.
            columns.setdefault(x, []).append(y)
        # Remember the latest column for each y pair.
        last = {}
        # Start with no rectangle found.
        best = float("inf")
        # Visit columns from left to right.
        for x in sorted(columns):
            # Order the y coordinates.
            ys = sorted(columns[x])
            # Choose the first y coordinate.
            for i in range(len(ys)):
                # Choose the second y coordinate.
                for j in range(i + 1, len(ys)):
                    # Identify the vertical side.
                    pair = (ys[i], ys[j])
                    if pair in last:
                        # Compute width times height.
                        area = (x - last[pair]) * (ys[j] - ys[i])
                        # Keep the smaller area.
                        best = min(best, area)
                    # Remember the latest column.
                    last[pair] = x
        return 0 if best == float("inf") else best