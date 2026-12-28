class Solution:
    def prefixesDivBy5(self, nums: list[int]) -> list[bool]:
        remainder = 0
        answer = []
        for bit in nums:
            remainder = (remainder * 2 + bit) % 5
            answer.append(remainder == 0)
        return answer
