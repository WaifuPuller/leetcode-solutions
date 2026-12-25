# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def containVirus(self, grid):
        rows, cols = len(grid), len(grid[0])
        directions = ((1, 0), (-1, 0), (0, 1), (0, -1))
        walls = 0
        while True:
            seen = set()
            regions = []
            for r in range(rows):
                for c in range(cols):
                    if grid[r][c] != 1 or (r, c) in seen:
                        continue
                    cells, frontier, edges = [], set(), 0
                    stack = [(r, c)]
                    seen.add((r, c))
                    while stack:
                        x, y = stack.pop()
                        cells.append((x, y))
                        for dx, dy in directions:
                            a, b = x + dx, y + dy
                            if not (0 <= a < rows and 0 <= b < cols):
                                continue
                            if grid[a][b] == 0:
                                frontier.add((a, b))
                                edges += 1
                            elif grid[a][b] == 1 and (a, b) not in seen:
                                seen.add((a, b))
                                stack.append((a, b))
                    regions.append((cells, frontier, edges))
            if not regions:
                return walls
            worst = max(range(len(regions)), key=lambda i: len(regions[i][1]))
            if not regions[worst][1]:
                return walls
            walls += regions[worst][2]
            for i, (cells, frontier, edges) in enumerate(regions):
                if i == worst:
                    for r, c in cells:
                        grid[r][c] = -1
                else:
                    for r, c in frontier:
                        grid[r][c] = 1
