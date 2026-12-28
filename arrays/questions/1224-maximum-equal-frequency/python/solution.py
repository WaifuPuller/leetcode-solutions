class Solution(object):
    def maxEqualFreq(self, nums):
        counts = {}
        frequencies = [0] * (len(nums) + 1)
        highest = 0
        answer = 0
        for i, value in enumerate(nums):
            old = counts.get(value, 0)
            if old > 0:
                frequencies[old] -= 1
            new = old + 1
            counts[value] = new
            frequencies[new] += 1
            highest = max(highest, new)
            length = i + 1
            if highest == 1 or (
                frequencies[1] == 1 and highest * frequencies[highest] + 1 == length
            ) or (
                frequencies[highest] == 1 and
                (highest - 1) * frequencies[highest - 1] + highest == length
            ):
                answer = length
        return answer
