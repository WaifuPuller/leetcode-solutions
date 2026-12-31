class Solution:
    def sumFourDivisors(self, nums):
        answer = 0
        for value in nums:
            count = total = 0
            d = 1
            while d * d <= value and count <= 4:
                if value % d == 0:
                    count += 1
                    total += d
                    if d * d != value:
                        count += 1
                        total += value // d
                d += 1
            if count == 4:
                answer += total
        return answer
