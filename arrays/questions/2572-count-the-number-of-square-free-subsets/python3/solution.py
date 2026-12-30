from collections import Counter

class Solution:
    def squareFreeSubsets(self, nums: List[int]) -> int:
        mod = 10**9 + 7
        freq = Counter(nums)
        primes = [2,3,5,7,11,13,17,19,23,29]
        dp = [0] * 1024
        dp[0] = 1
        for x in range(2, 31):
            if not freq[x]:
                continue
            mask = 0
            valid = True
            for i, p in enumerate(primes):
                if x % (p*p) == 0:
                    valid = False
                    break
                if x % p == 0:
                    mask |= 1 << i
            if not valid:
                continue
            for m in range(1023, -1, -1):
                if not (m & mask):
                    dp[m | mask] = (dp[m | mask] + dp[m] * freq[x]) % mod
        return (sum(dp) * pow(2, freq[1], mod) - 1) % mod
