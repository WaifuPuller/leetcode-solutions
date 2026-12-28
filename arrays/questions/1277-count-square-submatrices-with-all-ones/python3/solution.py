class Solution(object):
    def countSquares(self, matrix):
        rows, cols = len(matrix), len(matrix[0])
        dp = [0] * (cols + 1)
        answer = 0
        for r in range(rows):
            diagonal = 0
            for c in range(1, cols + 1):
                above = dp[c]
                if matrix[r][c - 1] == 1:
                    dp[c] = 1 + min(dp[c], dp[c - 1], diagonal)
                    answer += dp[c]
                else:
                    dp[c] = 0
                diagonal = above
        return answer
