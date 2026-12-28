from collections import deque

class Solution(object):
    def minFlips(self, mat):
        rows, cols = len(mat), len(mat[0])
        start = 0
        flips = []
        directions = ((0, 0), (1, 0), (-1, 0), (0, 1), (0, -1))
        for r in range(rows):
            for c in range(cols):
                if mat[r][c]:
                    start |= 1 << (r * cols + c)
                mask = 0
                for dr, dc in directions:
                    nr, nc = r + dr, c + dc
                    if 0 <= nr < rows and 0 <= nc < cols:
                        mask |= 1 << (nr * cols + nc)
                flips.append(mask)
        queue = deque([(start, 0)])
        seen = set([start])
        while queue:
            state, steps = queue.popleft()
            if state == 0:
                return steps
            for mask in flips:
                nxt = state ^ mask
                if nxt not in seen:
                    seen.add(nxt)
                    queue.append((nxt, steps + 1))
        return -1
