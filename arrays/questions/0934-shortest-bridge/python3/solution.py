# See ../README.md and explanation.md for the walkthrough.
from collections import deque

class Solution(object):
    def shortestBridge(self, grid):
        # Read the grid size.
        n = len(grid)
        # List the four neighboring directions.
        directions = [(1, 0), (-1, 0), (0, 1), (0, -1)]
        # Find the first land cell.
        seed = next((r, c) for r in range(n) for c in range(n) if grid[r][c] == 1)
        # Start the island search.
        stack = [seed]
        # Prepare the breadth-first frontier.
        queue = deque([seed])
        # Mark the first cell.
        grid[seed[0]][seed[1]] = 2
        # Explore the first island.
        while stack:
            r, c = stack.pop()
            for dr, dc in directions:
                nr, nc = r + dr, c + dc
                if 0 <= nr < n and 0 <= nc < n and grid[nr][nc] == 1:
                    # Mark a visited cell.
                    grid[nr][nc] = 2
                    stack.append((nr, nc))
                    # Add a cell to the frontier.
                    queue.append((nr, nc))
        # Start the water distance.
        distance = 0
        # Expand one layer at a time.
        while queue:
            for _ in range(len(queue)):
                r, c = queue.popleft()
                for dr, dc in directions:
                    nr, nc = r + dr, c + dc
                    if 0 <= nr < n and 0 <= nc < n:
                        if grid[nr][nc] == 1:
                            # Return the number of water cells crossed.
                            return distance
                        if grid[nr][nc] == 0:
                            # Mark a visited cell.
                            grid[nr][nc] = 2
                            # Add a cell to the frontier.
                            queue.append((nr, nc))
            distance += 1
        return -1