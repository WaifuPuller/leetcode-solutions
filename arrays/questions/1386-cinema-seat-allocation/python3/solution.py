class Solution:
    def maxNumberOfFamilies(self, n, reservedSeats):
        rows = {}
        for row, seat in reservedSeats:
            rows[row] = rows.get(row, 0) | (1 << (seat - 1))
        answer = 2 * n
        for mask in rows.values():
            if not (mask & 30) and not (mask & 480):
                continue
            if not (mask & 30) or not (mask & 120) or not (mask & 480):
                answer -= 1
            else:
                answer -= 2
        return answer
