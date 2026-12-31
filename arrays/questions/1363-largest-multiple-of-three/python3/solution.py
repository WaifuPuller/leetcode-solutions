class Solution:
    def largestMultipleOfThree(self, digits):
        count = [0] * 10
        for d in digits:
            count[d] += 1
        rem = sum(digits) % 3
        if rem:
            d = rem
            while d <= 9 and count[d] == 0:
                d += 3
            if d <= 9:
                count[d] -= 1
            else:
                needed = 2
                for v in range(3 - rem, 10, 3):
                    while count[v] and needed:
                        count[v] -= 1
                        needed -= 1
        answer = ''.join(str(d) * count[d] for d in range(9, -1, -1))
        return '0' if answer and answer[0] == '0' else answer
