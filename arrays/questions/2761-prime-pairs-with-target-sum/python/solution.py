class Solution:
    def findPrimePairs(self, n):
        if n < 4:
            return []
        prime = bytearray([1]) * (n + 1)
        prime[0] = prime[1] = 0
        p = 2
        while p * p <= n:
            if prime[p]:
                start = p * p
                prime[start:n + 1:p] = bytearray((n - start) // p + 1)
            p += 1
        return [[a, n - a] for a in range(2, n // 2 + 1) if prime[a] and prime[n - a]]
