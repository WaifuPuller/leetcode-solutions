class Solution(object):
    def distinctPrimeFactors(self, nums):
        primes = set()
        for value in set(nums):
            d = 2
            while d * d <= value:
                if value % d == 0:
                    primes.add(d)
                    while value % d == 0:
                        value //= d
                d += 1
            if value > 1:
                primes.add(value)
        return len(primes)
