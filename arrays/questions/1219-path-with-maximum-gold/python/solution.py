class Solution(object):
    def getMaximumGold(self, grid):
        rows, cols = len(grid), len(grid[0])

        def search(r, c):
            if r < 0 or r >= rows or c < 0 or c >= cols or grid[r][c] == 0:
                return 0
            gold = grid[r][c]
            grid[r][c] = 0
            best = max(search(r + 1, c), search(r - 1, c),
                       search(r, c + 1), search(r, c - 1))
            grid[r][c] = gold
            return gold + best

        answer = 0
        for r in range(rows):
            for c in range(cols):
                if grid[r][c] != 0:
                    answer = max(answer, search(r, c))
        return answer
