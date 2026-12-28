from collections import deque


class Solution:
    def minimumMoves(self, grid):
        n = len(grid)
        queue = deque([(0, 0, 0, 0)])
        seen = {(0, 0, 0)}
        while queue:
            r, c, direction, moves = queue.popleft()
            if (r, c, direction) == (n - 1, n - 2, 0):
                return moves
            next_states = []
            if direction == 0:
                if c + 2 < n and grid[r][c + 2] == 0:
                    next_states.append((r, c + 1, 0))
                if r + 1 < n and grid[r + 1][c] == grid[r + 1][c + 1] == 0:
                    next_states.append((r + 1, c, 0))
                    next_states.append((r, c, 1))
            else:
                if r + 2 < n and grid[r + 2][c] == 0:
                    next_states.append((r + 1, c, 1))
                if c + 1 < n and grid[r][c + 1] == grid[r + 1][c + 1] == 0:
                    next_states.append((r, c + 1, 1))
                    next_states.append((r, c, 0))
            for state in next_states:
                if state not in seen:
                    seen.add(state)
                    queue.append((state[0], state[1], state[2], moves + 1))
        return -1
