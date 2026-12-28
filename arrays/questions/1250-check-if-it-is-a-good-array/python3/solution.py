class Solution(object):
    def isGoodArray(self, nums):
        def gcd(a, b):
            while b != 0:
                a, b = b, a % b
            return a

        common = 0
        for value in nums:
            common = gcd(common, value)
            if common == 1:
                return True
        return False
