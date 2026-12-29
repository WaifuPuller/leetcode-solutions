class Solution(object):
    def maxStudents(self, seats):
        rows = []
        for row in seats:
            available = 0
            for col, seat in enumerate(row):
                if seat == '.':
                    available |= 1 << col
            rows.append(available)
        dp = {0: 0}
        for available in rows:
            next_dp = {}
            mask = available
            while True:
                if not (mask & (mask << 1)):
                    count = bin(mask).count('1')
                    for previous, score in dp.items():
                        if not (mask & (previous << 1) or mask & (previous >> 1)):
                            next_dp[mask] = max(next_dp.get(mask, 0), score + count)
                if mask == 0:
                    break
                mask = (mask - 1) & available
            dp = next_dp
        return max(dp.values())