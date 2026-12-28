class Solution(object):
    def prefixesDivBy5(self, A):
        remainder = 0
        answer = []
        for bit in A:
            remainder = (remainder * 2 + bit) % 5
            answer.append(remainder == 0)
        return answer
