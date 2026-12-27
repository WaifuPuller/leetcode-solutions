# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def largestIsland(self, grid):
        n = len(grid)
        directions = ((1, 0), (-1, 0), (0, 1), (0, -1))
        areas = {}
        # Reserve 0 for water and 1 for unvisited land.
        label = 2
        best = 0
        for row in range(n):
            for col in range(n):
                if grid[row][col] != 1:
                    continue
                # Explore the island without recursive calls.
                stack = [(row, col)]
                grid[row][col] = label
                area = 0
                while stack:
                    r, c = stack.pop()
                    area += 1
                    for dr, dc in directions:
                        nr, nc = r + dr, c + dc
                        if 0 <= nr < n and 0 <= nc < n and grid[nr][nc] == 1:
                            grid[nr][nc] = label
                            stack.append((nr, nc))
                # Remember the area for this island label.
                areas[label] = area
                best = max(best, area)
                label += 1
        for row in range(n):
            for col in range(n):
                if grid[row][col] != 0:
                    continue
                # Avoid counting an adjacent island twice.
                neighbors = set()
                for dr, dc in directions:
                    nr, nc = row + dr, col + dc
                    if 0 <= nr < n and 0 <= nc < n and grid[nr][nc] > 1:
                        neighbors.add(grid[nr][nc])
                size = 1
                for neighbor in neighbors:
                    size += areas[neighbor]
                best = max(best, size)
        return best
