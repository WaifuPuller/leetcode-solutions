class Solution(object):
    def colorBorder(self, grid, row, col, color):
        rows, cols = len(grid), len(grid[0])
        original = grid[row][col]
        seen = set([(row, col)])
        stack = [(row, col)]
        border = []
        dirs = [(1, 0), (-1, 0), (0, 1), (0, -1)]
        while stack:
            r, c = stack.pop()
            edge = False
            for dr, dc in dirs:
                x, y = r + dr, c + dc
                if x < 0 or x >= rows or y < 0 or y >= cols:
                    edge = True
                elif grid[x][y] != original:
                    edge = True
                elif (x, y) not in seen:
                    seen.add((x, y))
                    stack.append((x, y))
            if edge:
                border.append((r, c))
        for r, c in border:
            grid[r][c] = color
        return grid
