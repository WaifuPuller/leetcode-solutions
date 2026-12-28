class Solution(object):
    def matrixBlockSum(self, mat, k):
        rows, cols = len(mat), len(mat[0])
        prefix = [[0] * (cols + 1) for _ in range(rows + 1)]
        for r in range(rows):
            for c in range(cols):
                prefix[r + 1][c + 1] = (mat[r][c] + prefix[r][c + 1]
                    + prefix[r + 1][c] - prefix[r][c])
        answer = [[0] * cols for _ in range(rows)]
        for r in range(rows):
            for c in range(cols):
                top, left = max(0, r - k), max(0, c - k)
                bottom, right = min(rows, r + k + 1), min(cols, c + k + 1)
                answer[r][c] = (prefix[bottom][right] - prefix[top][right]
                    - prefix[bottom][left] + prefix[top][left])
        return answer