from collections import Counter
from math import gcd

class Solution:
    def findSmallestInteger(self, nums: List[int], value: int) -> int:
        counts = Counter(x % value for x in nums)
        answer = 0
        while counts[answer % value] > 0:
            counts[answer % value] -= 1
            answer += 1
        return answer
