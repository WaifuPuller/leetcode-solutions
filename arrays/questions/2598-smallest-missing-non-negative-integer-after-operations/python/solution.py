from collections import Counter

class Solution(object):
    def findSmallestInteger(self, nums, value):
        counts = Counter(x % value for x in nums)
        answer = 0
        while counts[answer % value] > 0:
            counts[answer % value] -= 1
            answer += 1
        return answer
