from collections import deque

class Solution(object):
    def minPushBox(self, grid):
        rows, cols = len(grid), len(grid[0])
        directions = ((1, 0), (-1, 0), (0, 1), (0, -1))
        for r in range(rows):
            for c in range(cols):
                if grid[r][c] == 'B':
                    box = r * cols + c
                elif grid[r][c] == 'S':
                    player = r * cols + c
                elif grid[r][c] == 'T':
                    target = r * cols + c

        def walkable(r, c):
            return 0 <= r < rows and 0 <= c < cols and grid[r][c] != '#'

        queue = deque([(box, player, 0)])
        seen = set([(box, player)])
        while queue:
            box, player, pushes = queue.popleft()
            if box == target:
                return pushes
            reachable = set([player])
            people = deque([player])
            while people:
                pos = people.popleft()
                r, c = divmod(pos, cols)
                for dr, dc in directions:
                    nr, nc = r + dr, c + dc
                    if walkable(nr, nc):
                        nxt = nr * cols + nc
                        if nxt != box and nxt not in reachable:
                            reachable.add(nxt)
                            people.append(nxt)
            br, bc = divmod(box, cols)
            for dr, dc in directions:
                nr, nc = br + dr, bc + dc
                pr, pc = br - dr, bc - dc
                if walkable(nr, nc) and walkable(pr, pc):
                    new_box = nr * cols + nc
                    standing = pr * cols + pc
                    state = (new_box, box)
                    if standing in reachable and state not in seen:
                        seen.add(state)
                        queue.append((new_box, box, pushes + 1))
        return -1
