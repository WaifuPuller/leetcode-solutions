# See ../README.md and explanation.md for the walkthrough.
from collections import deque

class Solution:
    def shortestPathAllKeys(self, grid):
        rows, cols = len(grid), len(grid[0])
        # Build a bitmask of all keys present.
        goal = 0
        for r in range(rows):
            for c in range(cols):
                ch = grid[r][c]
                if ch == "@":
                    start = (r, c)
                elif "a" <= ch <= "f":
                    goal |= 1 << (ord(ch) - ord("a"))
        # Begin breadth-first search at the start.
        queue = deque([(start[0], start[1], 0)])
        # A visited state includes the keys held.
        seen = {(start[0], start[1], 0)}
        steps = 0
        while queue:
            # Process exactly one distance layer.
            for _ in range(len(queue)):
                r, c, mask = queue.popleft()
                # All keys have been collected.
                if mask == goal:
                    return steps
                for dr, dc in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                    nr, nc = r + dr, c + dc
                    if not (0 <= nr < rows and 0 <= nc < cols):
                        continue
                    ch = grid[nr][nc]
                    if ch == "#":
                        continue
                    # A lock needs the corresponding key bit.
                    if "A" <= ch <= "F" and not (mask & (1 << (ord(ch) - ord("A")))):
                        continue
                    # Start with the keys already held.
                    new_mask = mask
                    if "a" <= ch <= "f":
                        new_mask |= 1 << (ord(ch) - ord("a"))
                    state = (nr, nc, new_mask)
                    if state not in seen:
                        seen.add(state)
                        queue.append(state)
            steps += 1
        return -1
