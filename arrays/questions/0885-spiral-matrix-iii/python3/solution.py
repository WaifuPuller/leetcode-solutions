# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def spiralMatrixIII(self, rows, cols, rStart, cStart):
        # Record the starting cell.
        result = [[rStart, cStart]]
        # List clockwise movement changes.
        directions = [(0, 1), (1, 0), (0, -1), (-1, 0)]
        r, c = rStart, cStart
        length = 1
        direction = 0
        while len(result) < rows * cols:
            # Use each segment length twice.
            for _ in range(2):
                dr, dc = directions[direction % 4]
                for step in range(length):
                    r += dr
                    c += dc
                    # Record only coordinates inside the grid.
                    if 0 <= r < rows and 0 <= c < cols:
                        result.append([r, c])
                direction += 1
            # Increase the next two segment lengths.
            length += 1
        return result
