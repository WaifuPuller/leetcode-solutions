class Solution:
    def primeSubOperation(self, nums: List[int]) -> bool:
        limit = max(nums)
        prime = [True] * (limit + 1)
        prime[0] = False
        if limit >= 1:
            prime[1] = False
        p = 2
        while p * p <= limit:
            if prime[p]:
                for multiple in range(p * p, limit + 1, p):
                    prime[multiple] = False
            p += 1
        prev = 0
        for x in nums:
            best = x
            for p in range(2, x):
                if prime[p] and x - p > prev:
                    best = x - p
            if best <= prev:
                return False
            prev = best
        return True