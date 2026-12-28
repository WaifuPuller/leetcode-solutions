class Solution(object):
    def sumZero(self, n):
        answer = []
        for value in range(1, n // 2 + 1):
            answer.append(value)
            answer.append(-value)
        if n % 2:
            answer.append(0)
        return answer