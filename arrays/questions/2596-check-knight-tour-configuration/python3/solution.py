class Solution:
    def checkValidGrid(self, grid: List[List[int]]) -> bool:
        n = len(grid)
        if grid[0][0] != 0:
            return False
        pos = [None] * (n*n)
        for r in range(n):
            for c in range(n):
                pos[grid[r][c]] = (r,c)
        for i in range(1, n*n):
            a, b = pos[i-1], pos[i]
            if sorted((abs(a[0]-b[0]), abs(a[1]-b[1]))) != [1,2]:
                return False
        return True
