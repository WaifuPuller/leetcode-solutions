class Solution:
    def specialPerm(self, nums):
        n = len(nums)
        full = (1 << n) - 1
        adjacent = [0] * n
        for i in range(n):
            for j in range(n):
                if i != j and (nums[i] % nums[j] == 0 or nums[j] % nums[i] == 0):
                    adjacent[i] |= 1 << j
        dp = [[0] * n for _ in range(full + 1)]
        for i in range(n):
            dp[1 << i][i] = 1
        mod = 1000000007
        for mask in range(1, full + 1):
            for last in range(n):
                count = dp[mask][last]
                if not count:
                    continue
                remaining = adjacent[last] & ~mask
                while remaining:
                    bit = remaining & -remaining
                    nxt = bit.bit_length() - 1
                    target = mask | bit
                    dp[target][nxt] = (dp[target][nxt] + count) % mod
                    remaining -= bit
        return sum(dp[full]) % mod
