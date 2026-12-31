class Solution:
    def countBeautifulPairs(self, nums):
        def gcd(a, b):
            while b:
                a, b = b, a % b
            return a

        counts = [0] * 10
        answer = 0
        for num in nums:
            last = num % 10
            for digit in range(1, 10):
                if gcd(digit, last) == 1:
                    answer += counts[digit]
            first = num
            while first >= 10:
                first //= 10
            counts[first] += 1
        return answer
