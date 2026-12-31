class Solution:
    def diagonalPrime(self, nums: list[list[int]]) -> int:
        def prime(x):
            if x < 2:
                return False
            d = 2
            while d * d <= x:
                if x % d == 0:
                    return False
                d += 1
            return True
        best = 0
        n = len(nums)
        for i in range(n):
            for x in (nums[i][i], nums[i][n - 1 - i]):
                if x > best and prime(x):
                    best = x
        return best