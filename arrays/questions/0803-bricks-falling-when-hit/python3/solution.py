# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def hitBricks(self, grid, hits):
        rows, cols = len(grid), len(grid[0])
        state = [row[:] for row in grid]
        for r, c in hits:
            state[r][c] -= 1
        roof = rows * cols
        parent = list(range(roof + 1))
        size = [1] * (roof + 1)
        def find(x):
            while parent[x] != x:
                parent[x] = parent[parent[x]]
                x = parent[x]
            return x
        def union(a, b):
            a, b = find(a), find(b)
            if a == b:
                return
            if size[a] < size[b]:
                a, b = b, a
            parent[b] = a
            size[a] += size[b]
        for r in range(rows):
            for c in range(cols):
                if state[r][c] != 1:
                    continue
                if r == 0:
                    union(c, roof)
                if r > 0 and state[r - 1][c] == 1:
                    union(r * cols + c, (r - 1) * cols + c)
                if c > 0 and state[r][c - 1] == 1:
                    union(r * cols + c, r * cols + c - 1)
        answer = []
        for r, c in reversed(hits):
            state[r][c] += 1
            if state[r][c] != 1:
                answer.append(0)
                continue
            before = size[find(roof)]
            if r == 0:
                union(c, roof)
            for dr, dc in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                x, y = r + dr, c + dc
                if 0 <= x < rows and 0 <= y < cols and state[x][y] == 1:
                    union(r * cols + c, x * cols + y)
            answer.append(max(0, size[find(roof)] - before - 1))
        return answer[::-1]
