class Solution(object):
    def oddCells(self, m, n, indices):
        rows = [0] * m
        cols = [0] * n
        for r, c in indices:
            rows[r] += 1
            cols[c] += 1
        answer = 0
        for row in rows:
            for col in cols:
                answer += (row + col) % 2
        return answer
