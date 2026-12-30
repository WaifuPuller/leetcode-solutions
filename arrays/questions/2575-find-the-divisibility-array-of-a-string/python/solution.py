class Solution(object):
    def divisibilityArray(self, word, m):
        remainder = 0
        result = []
        for digit in word:
            remainder = (remainder * 10 + int(digit)) % m
            result.append(int(remainder == 0))
        return result
