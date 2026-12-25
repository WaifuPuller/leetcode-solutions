# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from collections import deque

class Solution:
    def slidingPuzzle(self, board):
        start = "".join(str(x) for row in board for x in row)
        neighbors = ((1, 3), (0, 2, 4), (1, 5), (0, 4), (1, 3, 5), (2, 4))
        queue = deque([(start, 0)])
        seen = {start}
        while queue:
            state, steps = queue.popleft()
            if state == "123450":
                return steps
            blank = state.index("0")
            for other in neighbors[blank]:
                cells = list(state)
                cells[blank], cells[other] = cells[other], cells[blank]
                nxt = "".join(cells)
                if nxt not in seen:
                    seen.add(nxt)
                    queue.append((nxt, steps + 1))
        return -1
