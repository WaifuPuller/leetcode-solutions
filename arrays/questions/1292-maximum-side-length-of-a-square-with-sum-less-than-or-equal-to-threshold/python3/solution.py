class Solution(object):
    def maxSideLength(self, mat, threshold):
        rows, cols = len(mat), len(mat[0])
        prefix = [[0] * (cols + 1) for _ in range(rows + 1)]
        for r in range(rows):
            for c in range(cols):
                prefix[r + 1][c + 1] = (mat[r][c] + prefix[r][c + 1]
                    + prefix[r + 1][c] - prefix[r][c])
        def possible(side):
            for r in range(side, rows + 1):
                for c in range(side, cols + 1):
                    total = (prefix[r][c] - prefix[r - side][c]
                        - prefix[r][c - side] + prefix[r - side][c - side])
                    if total <= threshold:
                        return True
            return False
        low, high = 0, min(rows, cols)
        while low < high:
            mid = (low + high + 1) // 2
            if possible(mid):
                low = mid
            else:
                high = mid - 1
        return low