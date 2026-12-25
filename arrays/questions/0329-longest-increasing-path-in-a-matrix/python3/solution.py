# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def longestIncreasingPath(self, matrix):
        rows, cols = len(matrix), len(matrix[0])
        directions = ((1, 0), (-1, 0), (0, 1), (0, -1))
        outgoing = [[0] * cols for _ in range(rows)]
        queue = []
        for r in range(rows):
            for c in range(cols):
                for dr, dc in directions:
                    nr, nc = r + dr, c + dc
                    if 0 <= nr < rows and 0 <= nc < cols and matrix[nr][nc] > matrix[r][c]:
                        outgoing[r][c] += 1
                if outgoing[r][c] == 0:
                    queue.append((r, c))
        length = 0
        while queue:
            next_layer = []
            length += 1
            for r, c in queue:
                for dr, dc in directions:
                    nr, nc = r + dr, c + dc
                    if 0 <= nr < rows and 0 <= nc < cols and matrix[nr][nc] < matrix[r][c]:
                        outgoing[nr][nc] -= 1
                        if outgoing[nr][nc] == 0:
                            next_layer.append((nr, nc))
            queue = next_layer
        return length
